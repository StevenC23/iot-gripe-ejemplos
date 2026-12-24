CREATE TABLE tarjeta (
    id          uuid PRIMARY KEY,
    negocio_id  uuid NOT NULL REFERENCES negocio(id),
    programa_id uuid NOT NULL,
    visitas     int  NOT NULL DEFAULT 0,
    -- ...
    UNIQUE (negocio_id, id)
);

ALTER TABLE tarjeta ENABLE ROW LEVEL SECURITY;

CREATE POLICY aislamiento ON tarjeta
    USING (negocio_id = current_setting('app.negocio_id')::uuid)
    WITH CHECK (negocio_id = current_setting('app.negocio_id')::uuid);
