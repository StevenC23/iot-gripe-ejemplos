WiFi.mode(WIFI_AP);
WiFi.softAP("ESP32-LED");  // red abierta; agrega una contraseña como segundo parámetro
Serial.println("Conéctate a la red ESP32-LED y abre http://192.168.4.1");
