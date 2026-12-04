# FootballMobile

Aplicación web para gestionar ligas, equipos y jugadores y consultar el catálogo de posiciones. Proyecto para DataFlex Studio 2026 (26.0), x64.

La entrega incluye el panel de inicio rediseñado, una paleta verde y mejoras de presentación en los listados y las fichas.

## Configuración local

1. Abre `FootballMobile.sws` en DataFlex Studio 26.0 y restaura los paquetes del workspace.
2. Configura la conexión ODBC local indicada en los archivos `Data/*.int` mediante el administrador de conexiones de Studio. Necesitas un esquema compatible con esos archivos y las tablas locales de sesión y usuarios para ejecutar la aplicación.
3. Configura las claves locales de cifrado en `AppSrc/LoginEncryptionKey.inc` y `AppSrc/WebAppEncryptionKey.inc`. Cada archivo contiene una línea `Set psEncryptPassword to "tu-clave-local"`. Usa claves propias y conserva esos archivos fuera del repositorio.
4. Registra la aplicación web en IIS y DataFlex Web Application Server y compila `WebApp.src` en x64.
