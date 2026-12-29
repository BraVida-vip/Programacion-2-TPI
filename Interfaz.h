#ifndef INTERFAZ_H
#define INTERFAZ_H
#include "Jugador.h"
#include <SFML/Graphics.hpp>
#include <string>
class Partida;
class Interfaz
{
private:
    sf::RenderWindow ventana;
    sf::Font fuente;
    sf::Text tituloPosicion;
    sf::RectangleShape botonesPosicion[10];
    sf::Text textosPosicion[10];
// Pantalla de ingreso de jugador
    sf::Text tituloIngreso;
    sf::Text instruccionIngreso;
    sf::Text textoNombre;
    sf::Text textoError;

    sf::RectangleShape campoNombre;
    sf::RectangleShape botonContinuarIngreso;
    sf::Text textoBotonContinuar;

    std::string nombreIngresado;

    // Elementos del menu de inicio
    sf::Text titulo;
    sf::Text subtitulo;

    sf::RectangleShape botonNuevaPartida;
    sf::RectangleShape botonContinuar;
    sf::RectangleShape botonSalir;

    sf::Text textoNuevaPartida;
    sf::Text textoContinuar;
    sf::Text textoSalir;

    // Elementos del menu principal
    sf::Text tituloJuego;

    sf::RectangleShape botonesMenu[7];
    sf::Text textosMenu[7];

    // Elementos del menu de construccion
    sf::Text tituloConstruccion;

    sf::RectangleShape botonesConstruccion[5];
    sf::Text textosConstruccion[5];

public:
    void mostrarEstadisticasFinales(const Partida& partida,
                              const Jugador& jugador);
    // Pantalla de combate
    void dibujarCombate(const Partida& partida);
    void mostrarOleada(Partida& partida);
    Interfaz();
    void dibujarMenuPosicion(const Partida& partida);
    int mostrarMenuPosicion(const Partida& partida);
    // Ingreso grafico del jugador
    std::string mostrarIngresoJugador();
    void dibujarIngresoJugador();
    void mostrarMensaje(const std::string& mensaje, bool exito);
    // Control de ventana
    void cerrarVentana();
    void ocultarVentana();
    void mostrarVentana();
    bool estaAbierta() const;
    void procesarEventos();
    // Menu de inicio
    void dibujarMenu();
    int mostrarMenuInicio();
    void mostrarRecursos(const Partida& partida);

    // Menu principal
    void dibujarMenuPrincipal();
    int mostrarMenuPrincipal();

    // Menu de construccion
    void dibujarMenuConstruccion();
    int mostrarMenuConstruccion();
    // Menu de mejora de defensas
    int mostrarMenuMejora(const Partida& partida);
};

#endif
