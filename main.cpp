#include <iostream>
#include <chrono>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

#include "Partida.h"
#include "IngresoJugador.h"
#include "ArchivoJugadores.h"
#include "TORRES.h"
#include "Muralla.h"
#include "ArchivoPartidas.h"
#include "Interfaz.h"
using namespace std;

// Pausa portable (no depende de <thread>)
void pausa(int milisegundos)
{
#ifdef _WIN32
    Sleep(milisegundos);
#else
    usleep(milisegundos * 1000);
#endif
}

void mostrarMenu(const Partida& partida)
{
    cout << "\n========================================" << endl;
    cout << "   DEFENSA DE ELDORIA - DIA " << partida.getDia() << " de 7" << endl;
    cout << "========================================" << endl;
    cout << "  1. Construir defensa" << endl;
    cout << "  2. Mejorar defensa" << endl;
    cout << "  3. Ver recursos" << endl;
    cout << "  4. Reparar fortaleza" << endl;
    cout << "  5. Iniciar oleada" << endl;
    cout << "  6. Guardar partida" << endl;
    cout << "  7. Salir" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Seleccione una opcion: ";
}

void construirDefensa(Partida& partida, int tipo, int posicion)
{
    if (tipo < 1 || tipo > 4)
        return;

    Defensa* d = nullptr;
    int id = partida.getCantidadDefensas() + 1;

    if (tipo == 1)
        d = new TorreArquera(id);
    else if (tipo == 2)
        d = new TorreFuego(id);
    else if (tipo == 3)
        d = new TorreHielo(id);
    else
        d = new Muralla(id);

    if (partida.getDinero() < d->getCosto())
    {
        cout << "No alcanza el oro (necesitas "
             << d->getCosto() << ")." << endl;

        delete d;
        return;
    }

    partida.construirDefensa(d, posicion);

    cout << d->getNombre() << " construida." << endl;
}

// 2. MEJORAR DEFENSA
void mejorarDefensa(Partida& partida)
{
    if (partida.getCantidadDefensas() == 0)
    {
        cout << "Todavia no construiste defensas." << endl;
        return;
    }
    cout << endl;
    partida.mostrarDefensas();
    cout << "Numero de defensa a mejorar (0 para cancelar): ";
    int n;
    cin >> n;
    if (n >= 1 && n <= partida.getCantidadDefensas())
    {
        if (partida.mejorarDefensa(n - 1))
        {
            cout << "Defensa mejorada." << endl;
        }
        else
        {
            cout << "No se pudo mejorar (oro insuficiente o nivel maximo)." << endl;
        }
    }
}

// 5. INICIAR OLEADA (corre hasta que termina el dia o la partida)
void correrOleada(Partida& partida)
{
    int diaInicial = partida.getDia();

    cout << "\n>>> Comienza la oleada del dia " << diaInicial << "!" << endl;
    partida.iniciarOleada();

    int tick = 0;
    while (partida.getDia() == diaInicial && !partida.partidaTerminada())
    {
        partida.actualizarPartida();
        pausa(100);

        tick++;
        if (tick % 10 == 0)
        {
            cout << "  ... Castillo: " << partida.getResistencia()
                 << " | Oro: " << partida.getDinero() << endl;
        }
    }

    if (!partida.partidaTerminada())
    {
        cout << "\nOleada superada! Preparate para el dia " << partida.getDia() << "." << endl;
    }
}

int main()
{
       Interfaz interfaz;

    int opcionInicio = interfaz.mostrarMenuInicio();

    if (opcionInicio == 0)
    {
        return 0;
    }

// Ingreso grafico del jugador
string nombreJugador = interfaz.mostrarIngresoJugador();

if (nombreJugador.empty())
{
    return 0;
}

Jugador jugador = ingresarJugador(nombreJugador);
ArchivoPartidas archivo;
Partida partida(1, jugador.getIdJugador(), 2);



if (opcionInicio == 2)
{
    // El usuario eligio continuar una partida
    if (archivo.existe(jugador.getIdJugador()))
    {
        if (partida.cargarPartida(jugador.getIdJugador()))
        {
            cout << "\nPartida recuperada correctamente." << endl;
        }
        else
        {
            cout << "\nNo se pudo recuperar la partida." << endl;
            cout << "Se iniciara una partida nueva." << endl;
        }
    }
    else
    {
        cout << "\nNo se encontro ninguna partida guardada." << endl;
        cout << "Se iniciara una partida nueva." << endl;
    }
}
else if (opcionInicio == 1)
{
    // El usuario eligio comenzar una partida nueva
    cout << "\nComenzando una partida nueva..." << endl;
}

// Volvemos a mostrar la ventana del juego
interfaz.mostrarVentana();
   int opcion;

do
{
    // Mostrar el menu grafico y esperar una seleccion
    opcion = interfaz.mostrarMenuPrincipal();
    if (!interfaz.estaAbierta())
{
    opcion = 7;
}

    switch (opcion)
    {
case 1:
{
    int tipoDefensa = interfaz.mostrarMenuConstruccion();

    if (tipoDefensa >= 1 && tipoDefensa <= 3)
    {
        int posicion = interfaz.mostrarMenuPosicion(partida);

        if (posicion != 0)
        {
            construirDefensa(partida, tipoDefensa, posicion);
        }
    }
    else if (tipoDefensa == 4)
    {
        // La muralla no necesita una posicion en el camino.
        construirDefensa(partida, tipoDefensa, 0);
    }

    break;
}

        case 2:
            mejorarDefensa(partida);
            break;

        case 3:
            partida.verRecursos();
            pausa(2000);
            break;

        case 4:
            if (partida.repararFortaleza())
            {
                cout << "Fortaleza reparada (-30 oro)." << endl;
            }
            else
            {
                cout << "No se puede reparar (necesitas 30 oro y la fortaleza danada)." << endl;
            }
            pausa(2000);
            break;

        case 5:
            correrOleada(partida);
            break;

        case 6:
            if (partida.guardarPartida())
            {
                cout << "Partida guardada correctamente." << endl;
            }
            else
            {
                cout << "Error al guardar la partida." << endl;
            }
            pausa(2000);
            break;

        case 7:
            cout << "Saliendo de Eldoria..." << endl;
            break;

        default:
            break;
    }

}
while (opcion != 7 && !partida.partidaTerminada());


    // FIN DE PARTIDA
    if (partida.getEstado() == "Victoria")
    {
        cout << "\n==========================" << endl;
        cout << "       VICTORIA!" << endl;
        cout << "==========================" << endl;
        cout << "Eldoria sobrevivio los 7 dias." << endl;
    }
    else if (partida.getEstado() == "Derrota")
    {
        cout << "\n==========================" << endl;
        cout << "        DERROTA" << endl;
        cout << "==========================" << endl;
        cout << "El castillo de Eldoria ha caido." << endl;
    }

    // Actualizar estadisticas del jugador solo si la partida termino
    if (partida.partidaTerminada())
    {
        ArchivoJugadores archivo;
        int pos = archivo.buscarPorNombre(jugador.getNombre());
        jugador.actualizarEstadisticas(partida.getPuntaje(), partida.getDia());
        if (pos >= 0) archivo.modificarRegistro(jugador, pos);
        cout << "Puntaje de la partida: " << partida.getPuntaje() << endl;
    }

    return 0;
}
