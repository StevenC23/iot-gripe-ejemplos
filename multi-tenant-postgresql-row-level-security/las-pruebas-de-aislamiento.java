@Test
void noSePuedeInsertarEnOtroNegocio() {
    comoNegocio(A, () -> {
        var error = assertThrows(DataAccessException.class,
            () -> jdbc.update("INSERT INTO tarjeta (id, negocio_id, programa_id) VALUES (?, ?, ?)",
                UUID.randomUUID(), B, programaDeB));
        assertThat(rootCause(error).getMessage()).contains("violates row-level security policy");
    });
}
