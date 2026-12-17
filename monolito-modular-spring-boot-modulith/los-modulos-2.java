class ModularidadTest {

    @Test
    void losModulosRespetanSusLimites() {
        ApplicationModules.of(FidelidadApplication.class).verify();
    }
}
