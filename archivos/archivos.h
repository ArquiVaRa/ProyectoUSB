#ifndef ARCHIVOS_H
#define ARCHIVOS_H

#include <string>
#include "dispositivo.h"   

// Agrega un dispositivo al final de dispositivos.dat
bool guardarDispositivo(const Dispositivo& d);

// Sobrescribe el dispositivo en la posición dada (0 = primero)
bool actualizarDispositivo(const Dispositivo& d, int posicion);

// Agrega una línea al final de historial.txt
bool guardarHistorial(const std::string& texto);

#endif