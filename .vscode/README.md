Integración Qt + MinGW para VS Code

- Recomendadas: instala las extensiones `C/C++` y `CMake Tools` en VS Code.
- Acciones importantes:
  - Abre la carpeta del proyecto en VS Code.
  - Instala las extensiones recomendadas (ver `extensions.json`).
  - Si no aparece, reinicia VS Code para recargar el `PATH` de usuario.
  - Usa el comando de la extensión CMake Tools para seleccionar el kit (debería detectar `GCC 64-bit` apuntando a `C:/Qt/Tools/mingw1310_64/bin/g++.exe`).
  - Ejecuta la tarea `CMake: build` (Ctrl+Shift+B) o usa los comandos de CMake Tools para configurar y construir.
  - Para depurar, selecciona la configuración `Debug (GDB)` en la vista de ejecución y presiona F5.

Si quieres, puedo ahora:
- seleccionar automáticamente el kit de CMake Tools y ejecutar una configuración y build (requiere la extensión CMake Tools instalada),
- o ejecutar los comandos `cmake` y `ninja` manualmente aquí para construir el proyecto.
