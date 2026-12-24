ALTER TABLE visita
    ADD FOREIGN KEY (negocio_id, tarjeta_id) REFERENCES tarjeta (negocio_id, id);
