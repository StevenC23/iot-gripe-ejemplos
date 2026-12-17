// Paquete público del módulo loyalty: lo único que otros módulos pueden usar
package com.ejemplo.fidelidad.loyalty;

public interface LoyaltyApi {
    Optional<ProgramaVista> buscarPrograma(UUID programaId);
}
