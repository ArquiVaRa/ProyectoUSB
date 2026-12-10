# USB Monitor

Aplicación de consola en C++11 para Windows que detecta unidades USB extraíbles, administra un catálogo de dispositivos (CRUD) y guarda un historial de eventos. Proyecto de Técnicas Avanzadas de Programación, UMSNH.

Solo se consultan metadatos de los dispositivos; nunca se accede al contenido de las memorias.

## Funciones

1. Detectar unidades extraíbles conectadas
2. Registrar dispositivo
3. Consultar registros
4. Buscar por identificador
5. Actualizar información
6. Eliminar dispositivo
7. Consultar historial
8. Generar reporte
9. Salir

## Estructura

```
Proyecto/        código fuente (.h y .cpp)
Documentacion/
Datos/
Pruebas/
```

| Módulo | Descripción |
|---|---|
| main.cpp | Carga de registros, ciclo del menú y cierre |
| Dispositivo | Clase Dispositivo y operaciones CRUD con ID único |
| Interfaz | Menús, listados y validación de entradas |
| Eventos | Detección de unidades y actualización de estado |
| Archivos | Almacenamiento persistente |`

## Flujo de trabajo

Cada integrante trabaja en su rama (`feature/interfaz`, `feature/eventos`, `feature/estructuras`, `feature/archivos`) ligada a un Issue. Los cambios entran a `main` mediante Pull Requests revisados por otro miembro del equipo.

## Equipo

| Integrante | Rol |
|---|---|
| Yorleny Torres Martinez | Coordinación e integración |
| Jennifer Akasha Ayala Pedraza | Interfaz y validación |
| Andres Valencia Ramirez | Detección y eventos |
| Daniel Alejandro Velazquez | Estructuras y CRUD |
| Luis Adrian Resendis Cornejo | Archivos y pruebas |

Docente: Adan Avalos Garcia