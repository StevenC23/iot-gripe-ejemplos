// Al emitir
claims.claim("tv", tarjeta.getVersionToken());

// Al validar, en el decoder del JWT (antes de fijar el negocio)
if (claims.getClaim("tv") != versionActualDeLaTarjeta(tarjetaId)) {
    throw new BadJwtException("Token revocado");
}
