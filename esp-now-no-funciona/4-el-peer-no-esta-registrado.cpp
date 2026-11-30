esp_now_peer_info_t peer = {};
memcpy(peer.peer_addr, macDestino, 6);
peer.channel = 0;      // 0 = el canal actual
peer.encrypt = false;
if (esp_now_add_peer(&peer) != ESP_OK) {
  Serial.println("No se pudo registrar el peer");
}
