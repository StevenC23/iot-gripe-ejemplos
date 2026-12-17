// En loyalty: lo que necesita saber de las tarjetas, sin depender de cards
public interface TarjetasDelProgramaPort {
    int completarTarjetasQueYaAlcanzan(UUID programaId, int nuevaMeta);
}

// En cards: la implementación
@Component
class TarjetasDelProgramaAdapter implements TarjetasDelProgramaPort { ... }
