# Multi-tenant en PostgreSQL con Row-Level Security y Flyway

Código del artículo **[Multi-tenant en PostgreSQL con Row-Level Security y Flyway](https://iot.gripe/blog/multi-tenant-postgresql-row-level-security)**, publicado en [iot.gripe](https://iot.gripe).

Cómo aislé los datos de cada negocio en Fidelizate con Row-Level Security de PostgreSQL: dos usuarios de conexión, tenant por transacción, claves compuestas, pruebas de aislamiento y los errores que casi dejan pasar datos de otro negocio.

| Archivo | Sección del artículo |
| --- | --- |
| [`un-solo-esquema-una-columna-de-tenant.sql`](un-solo-esquema-una-columna-de-tenant.sql) | Un solo esquema, una columna de tenant |
| [`dos-usuarios-de-conexion.yml`](dos-usuarios-de-conexion.yml) | Dos usuarios de conexión |
| [`el-negocio-de-cada-transaccion.java`](el-negocio-de-cada-transaccion.java) | El negocio de cada transacción |
| [`las-claves-foraneas.sql`](las-claves-foraneas.sql) | Las claves foráneas |
| [`el-login.sql`](el-login.sql) | El login |
| [`las-pruebas-de-aislamiento.java`](las-pruebas-de-aislamiento.java) | Las pruebas de aislamiento |

Algunos archivos son fragmentos que se entienden junto con el artículo: ahí está la explicación paso a paso.
