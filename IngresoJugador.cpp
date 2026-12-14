#include "IngresoJugador.h"
#include "ArchivoJugadores.h"

using namespace std;

Jugador ingresarJugador(const string& nombre)
{
    ArchivoJugadores archivo;

    int pos = archivo.buscarPorNombre(nombre.c_str());

    // Si el jugador ya existe
    if (pos >= 0)
    {
        Jugador jugador = archivo.leerRegistro(pos);
        return jugador;
    }

    // Si es un jugador nuevo
    Jugador nuevo(archivo.generarId(), nombre.c_str());

    archivo.agregarRegistro(nuevo);

    return nuevo;
}

