# Autenticación en Spring Boot: JWT para empleados y una tarjeta sin contraseña

Código del artículo **[Autenticación en Spring Boot: JWT para empleados y una tarjeta sin contraseña](https://iot.gripe/blog/jwt-spring-boot-empleados-tarjeta-sin-contrasena)**, publicado en [iot.gripe](https://iot.gripe).

Cómo autentiqué a dos tipos de usuario en Fidelizate: empleados con JWT de corta vida y refresh rotativo, y clientes con un token ligado a su tarjeta. Revocación por versión, denegar por defecto y los errores reales del camino.

| Archivo | Sección del artículo |
| --- | --- |
| [`clientes-un-token-ligado-a-la-tarjeta.java`](clientes-un-token-ligado-a-la-tarjeta.java) | Clientes: un token ligado a la tarjeta |
| [`revocar-el-token-del-cliente.java`](revocar-el-token-del-cliente.java) | Revocar el token del cliente |

Algunos archivos son fragmentos que se entienden junto con el artículo: ahí está la explicación paso a paso.
