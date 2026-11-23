servidor.on("/guardar", HTTP_POST, []() {
  if (!servidor.hasArg("nombre")) {
    servidor.send(400, "text/plain", "Falta el campo nombre");
    return;
  }
  String nombre = servidor.arg("nombre");
  nombre.trim();
  // valida antes de usarlo: longitud, caracteres permitidos...
  servidor.send(200, "text/plain", "Guardado: " + nombre);
});
