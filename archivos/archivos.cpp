#include "archivos.h"
#include <fstream>

const char* ARCHIVO_DATOS     = "dispositivos.dat";
const char* ARCHIVO_HISTORIAL = "historial.txt";

bool guardarDispositivo(const Dispositivo& d) {
    std::ofstream out(ARCHIVO_DATOS, std::ios::binary | std::ios::app);
    if (!out) return false;
    out.write((const char*)&d, sizeof(Dispositivo));
    return true;
}

bool actualizarDispositivo(const Dispositivo& d, int posicion) {
    std::fstream f(ARCHIVO_DATOS, std::ios::binary | std::ios::in | std::ios::out);
    if (!f) return false;
    f.seekp(posicion * sizeof(Dispositivo));
    f.write((const char*)&d, sizeof(Dispositivo));
    return true;
}

bool guardarHistorial(const std::string& texto) {
    std::ofstream out(ARCHIVO_HISTORIAL, std::ios::app);
    if (!out) return false;
    out << texto << "\n";
    return true;
}