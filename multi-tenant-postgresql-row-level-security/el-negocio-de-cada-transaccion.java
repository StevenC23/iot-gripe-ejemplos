// Dentro del gestor de transacciones, justo después de abrirla
jdbc.queryForObject(
    "SELECT set_config('app.negocio_id', ?, true)",
    String.class,
    TenantContext.actual().toString());
