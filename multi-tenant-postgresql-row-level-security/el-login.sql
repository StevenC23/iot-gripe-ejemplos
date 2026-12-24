CREATE FUNCTION credenciales_por_correo(p_correo text)
RETURNS TABLE (usuario_id uuid, negocio_id uuid, hash text, rol text)
LANGUAGE sql SECURITY DEFINER SET search_path = public AS $$
    SELECT id, negocio_id, hash_clave, rol FROM empleado WHERE correo = p_correo
$$;

GRANT EXECUTE ON FUNCTION credenciales_por_correo(text) TO fidelidad_app;
