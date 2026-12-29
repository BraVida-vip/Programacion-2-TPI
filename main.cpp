#include <iostream>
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
#include <string>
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
void construirDefensa(Partida& partida, Interfaz& interfaz,
                      int tipo, int posicion)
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
        interfaz.mostrarMensaje(
            "No alcanza el oro. Necesitas " +
            std::to_string(d->getCosto()) + ".",
            false
        );

        delete d;
        return;
    }

    string nombre = d->getNombre();

    int cantidadAnterior = partida.getCantidadDefensas();

    partida.construirDefensa(d, posicion);

    if (partida.getCantidadDefensas() > cantidadAnterior)
    {
        interfaz.mostrarMensaje(
            nombre + " construida correctamente.",
            true
        );
    }
    else
    {
        interfaz.mostrarMensaje(
            "No se pudo construir la defensa.",
            false
        );
    }
}

// 2. MEJORAR DEFENSA
void mejorarDefensa(Partida& partida, Interfaz& interfaz)
{
    int n = interfaz.mostrarMenuMejora(partida);

    if (n == 0)
        return;

    if (partida.mejorarDefensa(n - 1))
    {
        interfaz.mostrarMensaje(
            "Defensa mejorada correctamente.",
            true
        );
    }
    else
    {
        interfaz.mostrarMensaje(
            "Oro insuficiente o nivel maximo alcanzado.",
            false
        );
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
            construirDefensa(partida, interfaz,
                             tipoDefensa, posicion);
        }
    }
    else if (tipoDefensa == 4)
    {
        construirDefensa(partida, interfaz, tipoDefensa, 0);
    }

    break;
}

        case 2:
        mejorarDefensa(partida, interfaz);
            break;

        case 3:
        interfaz.mostrarRecursos(partida);
        break;

        case 4:
{
    if (partida.getResistencia() >= partida.getResistenciaMaxima())
    {
        interfaz.mostrarMensaje(
            "La fortaleza ya tiene su resistencia al maximo.",
            false
        );
    }
    else if (partida.getDinero() < 30)
    {
        interfaz.mostrarMensaje(
            "Oro insuficiente. Necesitas 30 monedas.",
            false
        );
    }
    else if (partida.repararFortaleza())
    {
        interfaz.mostrarMensaje(
            "Fortaleza reparada correctamente!\n"
            "Resistencia actual: " +
            std::to_string(partida.getResistencia()) +
            " / " +
            std::to_string(partida.getResistenciaMaxima()) +
            "\nOro restante: " +
            std::to_string(partida.getDinero()),
            true
        );
    }
    else
    {
        interfaz.mostrarMensaje(
            "No se pudo reparar la fortaleza.",
            false
        );
    }

    break;
}
        case 5:
        interfaz.mostrarOleada(partida);
         break;

        case 6:
{
    if (partida.guardarPartida())
    {
        interfaz.mostrarMensaje(
            "Partida guardada correctamente!\n"
            "Dia actual: " +
            std::to_string(partida.getDia()) +
            "\nOro disponible: " +
            std::to_string(partida.getDinero()) +
            "\nPuntaje: " +
            std::to_string(partida.getPuntaje()),
            true
        );
    }
    else
    {
        interfaz.mostrarMensaje(
            "Error al guardar la partida.",
            false
        );
    }

    break;
}

        case 7:
            cout << "Saliendo de Eldoria..." << endl;
            break;

        default:
            break;
    }

}
while (opcion != 7 && !partida.partidaTerminada());

if (partida.partidaTerminada() && interfaz.estaAbierta())
{
    interfaz.mostrarEstadisticasFinales(partida, jugador);
}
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

