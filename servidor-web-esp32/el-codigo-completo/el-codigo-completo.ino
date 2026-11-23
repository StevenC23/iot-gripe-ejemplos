#include <WiFi.h>
#include <WebServer.h>
#include <ESPmDNS.h>

#define WIFI_SSID     "tu-red-wifi"
#define WIFI_PASSWORD "tu-clave-wifi"
#define LED_PIN 8                 // LED del ESP32-C3 Super Mini
#define LED_ACTIVO_EN_BAJO true   // en esta placa, LOW enciende

WebServer servidor(80);
bool ledEncendido = false;

void aplicarLed(bool encendido) {
  bool nivel = LED_ACTIVO_EN_BAJO ? !encendido : encendido;
  digitalWrite(LED_PIN, nivel ? HIGH : LOW);
  ledEncendido = encendido;
}

String pagina() {
  String estado = ledEncendido ? "encendido" : "apagado";
  return "<!doctype html><html><head><meta charset='utf-8'>"
         "<meta name='viewport' content='width=device-width, initial-scale=1'>"
         "<title>ESP32</title></head>"
         "<body style='font-family:sans-serif;text-align:center;padding:24px'>"
         "<h1>LED " + estado + "</h1>"
         "<form method='POST' action='/encender'><button style='font-size:20px;padding:12px 24px'>Encender</button></form><br>"
         "<form method='POST' action='/apagar'><button style='font-size:20px;padding:12px 24px'>Apagar</button></form>"
         "</body></html>";
}

void irAlInicio() {
  servidor.sendHeader("Location", "/");
  servidor.send(303);  // redirige a la página principal tras la acción
}

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  aplicarLed(false);

  WiFi.mode(WIFI_STA);
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
  while (WiFi.status() != WL_CONNECTED) delay(300);
  Serial.printf("Conectado. Abre http://%s\n", WiFi.localIP().toString().c_str());

  if (MDNS.begin("esp32-led")) {
    Serial.println("También en http://esp32-led.local");
  }

  servidor.on("/", HTTP_GET, []() { servidor.send(200, "text/html", pagina()); });
  servidor.on("/encender", HTTP_POST, []() { aplicarLed(true); irAlInicio(); });
  servidor.on("/apagar", HTTP_POST, []() { aplicarLed(false); irAlInicio(); });
  servidor.onNotFound([]() { servidor.send(404, "text/plain", "No encontrado"); });
  servidor.begin();
}

void loop() {
  servidor.handleClient();  // atiende las peticiones; no bloquees el loop
}
