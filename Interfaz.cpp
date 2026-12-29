#include "Interfaz.h"
#include "Partida.h"
#include <vector>
#include "Enemigo.h"
#include "TORRES.h"
#include "Muralla.h"

Interfaz::Interfaz()
    : ventana(sf::VideoMode(1200, 800), "DEFENSA DE ELDORIA")
{
    ventana.setFramerateLimit(60);

    fuente.loadFromFile("arial.ttf");

    titulo.setFont(fuente);
    titulo.setString("DEFENSA DE ELDORIA");
    titulo.setCharacterSize(60);
    titulo.setFillColor(sf::Color(218, 165, 32));
    titulo.setPosition(250, 100);

    subtitulo.setFont(fuente);
    subtitulo.setString("EL REINO NECESITA UN HEROE");
    subtitulo.setCharacterSize(25);
    subtitulo.setFillColor(sf::Color::White);
    subtitulo.setPosition(390, 190);

    botonNuevaPartida.setSize(sf::Vector2f(350, 65));
    botonNuevaPartida.setPosition(425, 350);
    botonNuevaPartida.setFillColor(sf::Color(90, 65, 35));

    botonContinuar.setSize(sf::Vector2f(350, 65));
    botonContinuar.setPosition(425, 440);
    botonContinuar.setFillColor(sf::Color(90, 65, 35));

    botonSalir.setSize(sf::Vector2f(350, 65));
    botonSalir.setPosition(425, 530);
    botonSalir.setFillColor(sf::Color(90, 65, 35));

    textoNuevaPartida.setFont(fuente);
    textoNuevaPartida.setString("NUEVA PARTIDA");
    textoNuevaPartida.setCharacterSize(25);
    textoNuevaPartida.setFillColor(sf::Color::White);
    textoNuevaPartida.setPosition(510, 365);

    textoContinuar.setFont(fuente);
    textoContinuar.setString("CONTINUAR PARTIDA");
    textoContinuar.setCharacterSize(25);
    textoContinuar.setFillColor(sf::Color::White);
    textoContinuar.setPosition(475, 455);

    textoSalir.setFont(fuente);
    textoSalir.setString("SALIR");
    textoSalir.setCharacterSize(25);
    textoSalir.setFillColor(sf::Color::White);
    textoSalir.setPosition(565, 545);
        // Configuracion del titulo del menu principal
    tituloJuego.setFont(fuente);
    tituloJuego.setString("DEFENSA DE ELDORIA");
    tituloJuego.setCharacterSize(45);
    tituloJuego.setFillColor(sf::Color(218, 165, 32));
    tituloJuego.setPosition(330, 60);

    // Opciones del menu principal
    const char* opciones[7] =
    {
        "CONSTRUIR DEFENSA",
        "MEJORAR DEFENSA",
        "VER RECURSOS",
        "REPARAR FORTALEZA",
        "INICIAR OLEADA",
        "GUARDAR PARTIDA",
        "SALIR"
    };

    for (int i = 0; i < 7; i++)
    {
        botonesMenu[i].setSize(sf::Vector2f(400, 60));
        botonesMenu[i].setPosition(400, 160 + i * 85);
        botonesMenu[i].setFillColor(sf::Color(90, 65, 35));

        textosMenu[i].setFont(fuente);
        textosMenu[i].setString(opciones[i]);
        textosMenu[i].setCharacterSize(23);
        textosMenu[i].setFillColor(sf::Color::White);
        textosMenu[i].setPosition(480, 175 + i * 85);
    }
        // Titulo del menu de construccion
    tituloConstruccion.setFont(fuente);
    tituloConstruccion.setString("CONSTRUIR DEFENSA");
    tituloConstruccion.setCharacterSize(45);
    tituloConstruccion.setFillColor(sf::Color(218, 165, 32));
    tituloConstruccion.setPosition(350, 60);

    // Opciones de construccion
    const char* defensas[5] =
    {
        "TORRE ARQUERA - 50 ORO",
        "TORRE DE FUEGO - 80 ORO",
        "TORRE DE HIELO - 70 ORO",
        "MURALLA - 75 ORO",
        "VOLVER"
    };

    for (int i = 0; i < 5; i++)
    {
        botonesConstruccion[i].setSize(sf::Vector2f(450, 65));
        botonesConstruccion[i].setPosition(375, 170 + i * 105);
        botonesConstruccion[i].setFillColor(sf::Color(90, 65, 35));

        textosConstruccion[i].setFont(fuente);
        textosConstruccion[i].setString(defensas[i]);
        textosConstruccion[i].setCharacterSize(22);
        textosConstruccion[i].setFillColor(sf::Color::White);
        textosConstruccion[i].setPosition(440, 190 + i * 105);
    }
    // Titulo de seleccion de posicion
tituloPosicion.setFont(fuente);
tituloPosicion.setString("SELECCIONAR POSICION");
tituloPosicion.setCharacterSize(40);
tituloPosicion.setFillColor(sf::Color(218, 165, 32));
tituloPosicion.setPosition(330, 60);

// Crear las nueve posiciones
for (int i = 0; i < 9; i++)
{
    botonesPosicion[i].setSize(sf::Vector2f(150, 100));

    int columna = i % 3;
    int fila = i / 3;

    botonesPosicion[i].setPosition(
        375 + columna * 170,
        180 + fila * 120
    );

    textosPosicion[i].setFont(fuente);
    textosPosicion[i].setCharacterSize(30);
    textosPosicion[i].setFillColor(sf::Color::White);
}

// Boton cancelar
botonesPosicion[9].setSize(sf::Vector2f(200, 60));
botonesPosicion[9].setPosition(500, 570);
botonesPosicion[9].setFillColor(sf::Color(120, 40, 40));

textosPosicion[9].setFont(fuente);
textosPosicion[9].setString("VOLVER");
textosPosicion[9].setCharacterSize(22);
textosPosicion[9].setFillColor(sf::Color::White);
textosPosicion[9].setPosition(555, 585);
// =====================================
// PANTALLA DE INGRESO DE JUGADOR
// =====================================

tituloIngreso.setFont(fuente);
tituloIngreso.setString("INGRESAR JUGADOR");
tituloIngreso.setCharacterSize(45);
tituloIngreso.setFillColor(sf::Color(218, 165, 32));
tituloIngreso.setPosition(365, 180);

instruccionIngreso.setFont(fuente);
instruccionIngreso.setString("Escribi tu nombre de jugador:");
instruccionIngreso.setCharacterSize(23);
instruccionIngreso.setFillColor(sf::Color::White);
instruccionIngreso.setPosition(390, 300);

// Campo de texto
campoNombre.setSize(sf::Vector2f(450, 60));
campoNombre.setPosition(375, 360);
campoNombre.setFillColor(sf::Color(50, 50, 65));
campoNombre.setOutlineThickness(2);
campoNombre.setOutlineColor(sf::Color(218, 165, 32));

textoNombre.setFont(fuente);
textoNombre.setCharacterSize(25);
textoNombre.setFillColor(sf::Color::White);
textoNombre.setPosition(395, 375);

// Boton continuar
botonContinuarIngreso.setSize(sf::Vector2f(250, 60));
botonContinuarIngreso.setPosition(475, 480);
botonContinuarIngreso.setFillColor(sf::Color(90, 65, 35));

textoBotonContinuar.setFont(fuente);
textoBotonContinuar.setString("CONTINUAR");
textoBotonContinuar.setCharacterSize(23);
textoBotonContinuar.setFillColor(sf::Color::White);
textoBotonContinuar.setPosition(530, 495);

// Mensaje de error
textoError.setFont(fuente);
textoError.setCharacterSize(18);
textoError.setFillColor(sf::Color::Red);
textoError.setPosition(390, 435);
}

bool Interfaz::estaAbierta() const
{
    return ventana.isOpen();
}

void Interfaz::procesarEventos()
{
    sf::Event evento;

    while (ventana.pollEvent(evento))
    {
        if (evento.type == sf::Event::Closed)
            ventana.close();
    }
}

void Interfaz::dibujarMenu()
{
    ventana.clear(sf::Color(20, 20, 35));

    ventana.draw(titulo);
    ventana.draw(subtitulo);

    ventana.draw(botonNuevaPartida);
    ventana.draw(botonContinuar);
    ventana.draw(botonSalir);

    ventana.draw(textoNuevaPartida);
    ventana.draw(textoContinuar);
    ventana.draw(textoSalir);

    ventana.display();
}
int Interfaz::mostrarMenuInicio()
{
    while (ventana.isOpen())
    {
        sf::Event evento;

        while (ventana.pollEvent(evento))
        {
            if (evento.type == sf::Event::Closed)
            {
                ventana.close();
                return 0;
            }

            if (evento.type == sf::Event::MouseButtonPressed &&
                evento.mouseButton.button == sf::Mouse::Left)
            {
                // Obtenemos la posicion del mouse
                sf::Vector2f posicion(
                    static_cast<float>(evento.mouseButton.x),
                    static_cast<float>(evento.mouseButton.y)
                );

                if (botonNuevaPartida.getGlobalBounds().contains(posicion))
                {

                    return 1;
                }

                if (botonContinuar.getGlobalBounds().contains(posicion))
                {

                    return 2;
                }

                if (botonSalir.getGlobalBounds().contains(posicion))
                {
                    ventana.close();
                    return 0;
                }
            }
        }

        dibujarMenu();
    }

    return 0;
}
void Interfaz::dibujarMenuPrincipal()
{
    ventana.clear(sf::Color(20, 20, 35));

    ventana.draw(tituloJuego);

    for (int i = 0; i < 7; i++)
    {
        ventana.draw(botonesMenu[i]);
        ventana.draw(textosMenu[i]);
    }

    ventana.display();
}
int Interfaz::mostrarMenuPrincipal()
{
    while (ventana.isOpen())
    {
        sf::Event evento;

        while (ventana.pollEvent(evento))
        {
            if (evento.type == sf::Event::Closed)
            {
                ventana.close();
                return 7;
            }

            if (evento.type == sf::Event::MouseButtonPressed &&
                evento.mouseButton.button == sf::Mouse::Left)
            {
                sf::Vector2f posicion(
                    static_cast<float>(evento.mouseButton.x),
                    static_cast<float>(evento.mouseButton.y)
                );

                for (int i = 0; i < 7; i++)
                {
                    if (botonesMenu[i].getGlobalBounds().contains(posicion))
                    {
                        return i + 1;
                    }
                }
            }
        }

        dibujarMenuPrincipal();
    }

    return 7;
}

void Interfaz::cerrarVentana()
{
    if (ventana.isOpen())
    {
        ventana.close();
    }
}
void Interfaz::ocultarVentana()
{
    ventana.setVisible(false);
}

void Interfaz::mostrarVentana()
{
    ventana.setVisible(true);
}

void Interfaz::dibujarMenuConstruccion()
{
    ventana.clear(sf::Color(20, 20, 35));

    ventana.draw(tituloConstruccion);

    for (int i = 0; i < 5; i++)
    {
        ventana.draw(botonesConstruccion[i]);
        ventana.draw(textosConstruccion[i]);
    }

    ventana.display();
}
int Interfaz::mostrarMenuConstruccion()
{
    while (ventana.isOpen())
    {
        sf::Event evento;

        while (ventana.pollEvent(evento))
        {
            if (evento.type == sf::Event::Closed)
            {
                ventana.close();
                return 5;
            }

            if (evento.type == sf::Event::MouseButtonPressed &&
                evento.mouseButton.button == sf::Mouse::Left)
            {
                sf::Vector2f posicion(
                    static_cast<float>(evento.mouseButton.x),
                    static_cast<float>(evento.mouseButton.y)
                );

                for (int i = 0; i < 5; i++)
                {
                    if (botonesConstruccion[i].getGlobalBounds().contains(posicion))
                    {
                        return i + 1;
                    }
                }
            }
        }

        dibujarMenuConstruccion();
    }

    return 5;
}
void Interfaz::dibujarMenuPosicion(const Partida& partida)
{
    ventana.clear(sf::Color(25, 25, 35));

    ventana.draw(tituloPosicion);

    for (int i = 0; i < 9; i++)
    {
        int posicion = i + 1;

        bool ocupada = partida.posicionOcupada(posicion);

        if (ocupada)
        {
            botonesPosicion[i].setFillColor(sf::Color(80, 80, 80));
            textosPosicion[i].setString("OCUPADA");
            textosPosicion[i].setCharacterSize(18);
        }
        else
        {
            botonesPosicion[i].setFillColor(sf::Color(90, 65, 35));
            textosPosicion[i].setString(std::to_string(posicion));
            textosPosicion[i].setCharacterSize(30);
        }

        sf::FloatRect limites = textosPosicion[i].getLocalBounds();

        textosPosicion[i].setOrigin(
            limites.left + limites.width / 2,
            limites.top + limites.height / 2
        );

        textosPosicion[i].setPosition(
            botonesPosicion[i].getPosition().x + 75,
            botonesPosicion[i].getPosition().y + 50
        );

        ventana.draw(botonesPosicion[i]);
        ventana.draw(textosPosicion[i]);
    }

    ventana.draw(botonesPosicion[9]);
    ventana.draw(textosPosicion[9]);

    ventana.display();
}
int Interfaz::mostrarMenuPosicion(const Partida& partida)
{
    while (ventana.isOpen())
    {
        sf::Event evento;

        while (ventana.pollEvent(evento))
        {
            if (evento.type == sf::Event::Closed)
            {
                ventana.close();
                return 0;
            }

            if (evento.type == sf::Event::MouseButtonPressed &&
                evento.mouseButton.button == sf::Mouse::Left)
            {
                sf::Vector2f mouse(
                    evento.mouseButton.x,
                    evento.mouseButton.y
                );

                // Comprobar las nueve posiciones
                for (int i = 0; i < 9; i++)
                {
                    if (botonesPosicion[i].getGlobalBounds().contains(mouse))
                    {
                        int posicion = i + 1;

                        if (!partida.posicionOcupada(posicion))
                        {
                            return posicion;
                        }
                    }
                }

                // Boton volver
                if (botonesPosicion[9].getGlobalBounds().contains(mouse))
                {
                    return 0;
                }
            }
        }

        dibujarMenuPosicion(partida);
    }

    return 0;
}
void Interfaz::dibujarIngresoJugador()
{
    ventana.clear(sf::Color(20, 20, 35));

    textoNombre.setString(nombreIngresado + "|");

    ventana.draw(tituloIngreso);
    ventana.draw(instruccionIngreso);
    ventana.draw(campoNombre);
    ventana.draw(textoNombre);
    ventana.draw(textoError);
    ventana.draw(botonContinuarIngreso);
    ventana.draw(textoBotonContinuar);

    ventana.display();
}
std::string Interfaz::mostrarIngresoJugador()
{
    nombreIngresado = "";
    textoError.setString("");

    while (ventana.isOpen())
    {
        sf::Event evento;

        while (ventana.pollEvent(evento))
        {
            if (evento.type == sf::Event::Closed)
            {
                ventana.close();
                return "";
            }

            if (evento.type == sf::Event::TextEntered)
            {
                if (evento.text.unicode == 8)
                {
                    if (!nombreIngresado.empty())
                        nombreIngresado.pop_back();
                }
                else if (evento.text.unicode >= 32 &&
                         evento.text.unicode <= 126 &&
                         nombreIngresado.size() < 29)
                {
                    nombreIngresado += static_cast<char>(evento.text.unicode);
                }
            }

            if (evento.type == sf::Event::KeyPressed &&
                evento.key.code == sf::Keyboard::Enter)
            {
                if (!nombreIngresado.empty())
                    return nombreIngresado;

                textoError.setString("El nombre no puede estar vacio.");
            }

            if (evento.type == sf::Event::MouseButtonPressed &&
                evento.mouseButton.button == sf::Mouse::Left)
            {
                sf::Vector2f mouse(
                    static_cast<float>(evento.mouseButton.x),
                    static_cast<float>(evento.mouseButton.y)
                );

                if (botonContinuarIngreso.getGlobalBounds().contains(mouse))
                {
                    if (!nombreIngresado.empty())
                        return nombreIngresado;

                    textoError.setString("El nombre no puede estar vacio.");
                }
            }
        }

        dibujarIngresoJugador();
    }
        return "";
}

    int Interfaz::mostrarMenuMejora(const Partida& partida)
{
    int cantidad = partida.getCantidadDefensas();

    // Titulo
    sf::Text tituloMejora;
    tituloMejora.setFont(fuente);
    tituloMejora.setString("MEJORAR DEFENSA");
    tituloMejora.setCharacterSize(45);
    tituloMejora.setFillColor(sf::Color(218, 165, 32));
    tituloMejora.setPosition(350, 40);

    // Oro disponible
    sf::Text textoOro;
    textoOro.setFont(fuente);
    textoOro.setString("Oro disponible: " +
                       std::to_string(partida.getDinero()));
    textoOro.setCharacterSize(25);
    textoOro.setFillColor(sf::Color(218, 165, 32));
    textoOro.setPosition(450, 110);

    // Botones y textos de las defensas
    std::vector<sf::RectangleShape> botones(cantidad);
    std::vector<sf::Text> textos(cantidad);

    for (int i = 0; i < cantidad; i++)
    {
        const DefensaColocada& colocada =
            partida.getDefensaColocada(i);

        Defensa* defensa = colocada.getDefensa();

        botones[i].setSize(sf::Vector2f(500, 70));

        int columna = i % 2;
        int fila = i / 2;

        botones[i].setPosition(
            80 + columna * 540,
            170 + fila * 90
        );

        botones[i].setFillColor(sf::Color(90, 65, 35));

        textos[i].setFont(fuente);
        textos[i].setCharacterSize(22);
        textos[i].setFillColor(sf::Color::White);

        if (defensa != nullptr)
        {
            textos[i].setString(
                defensa->getNombre() +
                "\nNivel: " +
                std::to_string(colocada.getNivelActual()) +
                " | Posicion: " +
                std::to_string(colocada.getPosicion())
            );
        }
        else
        {
            textos[i].setString("Defensa no disponible");
            botones[i].setFillColor(sf::Color(80, 80, 80));
        }

        textos[i].setPosition(
            botones[i].getPosition().x + 20,
            botones[i].getPosition().y + 5
        );
    }

    // Mensaje si no hay defensas
    sf::Text mensaje;
    mensaje.setFont(fuente);
    mensaje.setString("Todavia no construiste defensas.");
    mensaje.setCharacterSize(25);
    mensaje.setFillColor(sf::Color::White);
    mensaje.setPosition(400, 350);

    // Boton volver
    sf::RectangleShape botonVolver;
    botonVolver.setSize(sf::Vector2f(200, 60));
    botonVolver.setPosition(500, 700);
    botonVolver.setFillColor(sf::Color(120, 40, 40));

    sf::Text textoVolver;
    textoVolver.setFont(fuente);
    textoVolver.setString("VOLVER");
    textoVolver.setCharacterSize(22);
    textoVolver.setFillColor(sf::Color::White);
    textoVolver.setPosition(555, 715);

    // Ciclo de la ventana
    while (ventana.isOpen())
    {
        sf::Event evento;

        while (ventana.pollEvent(evento))
        {
            if (evento.type == sf::Event::Closed)
            {
                ventana.close();
                return 0;
            }

            if (evento.type == sf::Event::MouseButtonPressed &&
                evento.mouseButton.button == sf::Mouse::Left)
            {
                sf::Vector2f mouse = ventana.mapPixelToCoords(
                    sf::Vector2i(evento.mouseButton.x,
                                 evento.mouseButton.y)
                );

                if (botonVolver.getGlobalBounds().contains(mouse))
                {
                    return 0;
                }

                for (int i = 0; i < cantidad; i++)
                {
                    if (botones[i].getGlobalBounds().contains(mouse))
                    {
                        if (partida.getDefensaColocada(i)
                                   .getDefensa() != nullptr)
                        {
                            return i + 1;
                        }
                    }
                }
            }
        }

        ventana.clear(sf::Color(20, 20, 35));

        ventana.draw(tituloMejora);
        ventana.draw(textoOro);

        if (cantidad == 0)
        {
            ventana.draw(mensaje);
        }

        for (int i = 0; i < cantidad; i++)
        {
            ventana.draw(botones[i]);
            ventana.draw(textos[i]);
        }

        ventana.draw(botonVolver);
        ventana.draw(textoVolver);

        ventana.display();
    }

    return 0;
}
void Interfaz::mostrarMensaje(const std::string& mensaje, bool exito)
{
    sf::Text texto;
    texto.setFont(fuente);
    texto.setString(mensaje);
    texto.setCharacterSize(28);

    if (exito)
        texto.setFillColor(sf::Color(100, 220, 100));
    else
        texto.setFillColor(sf::Color(240, 80, 80));

    // Centrar el mensaje
    sf::FloatRect limites = texto.getLocalBounds();

    texto.setOrigin(
        limites.left + limites.width / 2,
        limites.top + limites.height / 2
    );

    texto.setPosition(600, 350);

    // Boton aceptar
    sf::RectangleShape botonAceptar;
    botonAceptar.setSize(sf::Vector2f(250, 60));
    botonAceptar.setPosition(475, 450);
    botonAceptar.setFillColor(sf::Color(90, 65, 35));

    sf::Text textoAceptar;
    textoAceptar.setFont(fuente);
    textoAceptar.setString("ACEPTAR");
    textoAceptar.setCharacterSize(25);
    textoAceptar.setFillColor(sf::Color::White);
    textoAceptar.setPosition(540, 465);

    while (ventana.isOpen())
    {
        sf::Event evento;

        while (ventana.pollEvent(evento))
        {
            if (evento.type == sf::Event::Closed)
            {
                ventana.close();
                return;
            }

            if (evento.type == sf::Event::MouseButtonPressed &&
                evento.mouseButton.button == sf::Mouse::Left)
            {
                sf::Vector2f mouse = ventana.mapPixelToCoords(
                    sf::Vector2i(evento.mouseButton.x,
                                 evento.mouseButton.y)
                );

                if (botonAceptar.getGlobalBounds().contains(mouse))
                {
                    return;
                }
            }
        }

        ventana.clear(sf::Color(20, 20, 35));

        ventana.draw(texto);
        ventana.draw(botonAceptar);
        ventana.draw(textoAceptar);

        ventana.display();
    }
}
void Interfaz::dibujarCombate(const Partida& partida)
{
    ventana.clear(sf::Color(20, 20, 35));

    // TITULO
    sf::Text tituloCombate;
    tituloCombate.setFont(fuente);
    tituloCombate.setString("DEFENSA DE ELDORIA");
    tituloCombate.setCharacterSize(40);
    tituloCombate.setFillColor(sf::Color(218, 165, 32));
    tituloCombate.setPosition(350, 20);

    ventana.draw(tituloCombate);

    // RECURSOS
    sf::Text recursos;
    recursos.setFont(fuente);
    recursos.setCharacterSize(25);
    recursos.setFillColor(sf::Color::White);

    recursos.setString(
        "Dia: " + std::to_string(partida.getDia()) + "/7" +
        "     Oro: " + std::to_string(partida.getDinero()) +
        "     Puntaje: " + std::to_string(partida.getPuntaje())
    );

    recursos.setPosition(300, 90);

    ventana.draw(recursos);

    // TERRENO
    sf::RectangleShape terreno;
    terreno.setSize(sf::Vector2f(1100, 400));
    terreno.setPosition(50, 180);
    terreno.setFillColor(sf::Color(45, 85, 45));

    ventana.draw(terreno);

    // CAMINO DE LOS ENEMIGOS
    sf::RectangleShape camino;
    camino.setSize(sf::Vector2f(1000, 100));
    camino.setPosition(80, 350);
    camino.setFillColor(sf::Color(145, 110, 75));

    ventana.draw(camino);

    // POSICIONES DISPONIBLES
    for (int i = 1; i <= 9; i++)
    {
        sf::RectangleShape posicion;

        posicion.setSize(sf::Vector2f(65, 65));
        posicion.setPosition(80 + i * 90 - 32, 250);
        posicion.setFillColor(sf::Color(65, 105, 65));
        posicion.setOutlineThickness(2);
        posicion.setOutlineColor(sf::Color(150, 150, 150));

        ventana.draw(posicion);

        sf::Text numero;
        numero.setFont(fuente);
        numero.setString(std::to_string(i));
        numero.setCharacterSize(18);
        numero.setFillColor(sf::Color::White);
        numero.setPosition(80 + i * 90 - 5, 220);

        ventana.draw(numero);
    }

    // DIBUJAR DEFENSAS CONSTRUIDAS
    for (int i = 0; i < partida.getCantidadDefensas(); i++)
    {
        const DefensaColocada& colocada =
            partida.getDefensaColocada(i);

        Defensa* defensa = colocada.getDefensa();

        if (defensa == nullptr || defensa->estaEliminada())
            continue;

        // La muralla no ocupa una posicion del camino
        if (dynamic_cast<Muralla*>(defensa) != nullptr)
            continue;

        sf::RectangleShape torre;

        torre.setSize(sf::Vector2f(60, 60));

        torre.setPosition(
            80 + colocada.getPosicion() * 90 - 30,
            252
        );

        // Color segun el tipo de torre
        if (dynamic_cast<TorreArquera*>(defensa) != nullptr)
        {
            torre.setFillColor(sf::Color(160, 160, 160));
        }
        else if (dynamic_cast<TorreFuego*>(defensa) != nullptr)
        {
            torre.setFillColor(sf::Color(220, 70, 30));
        }
        else if (dynamic_cast<TorreHielo*>(defensa) != nullptr)
        {
            torre.setFillColor(sf::Color(80, 180, 240));
        }

        // Torre desactivada por un evento
        if (defensa->estaDesactivada())
        {
            torre.setFillColor(sf::Color(70, 70, 70));
        }

        ventana.draw(torre);

        // Nivel de la torre
        sf::Text nivel;
        nivel.setFont(fuente);
        nivel.setCharacterSize(18);
        nivel.setFillColor(sf::Color::White);

        nivel.setString(
            "N" + std::to_string(defensa->getNivel())
        );

        nivel.setPosition(
            torre.getPosition().x + 17,
            torre.getPosition().y + 17
        );

        ventana.draw(nivel);
    }

    // FORTALEZA
    sf::RectangleShape castillo;

    castillo.setSize(sf::Vector2f(110, 180));
    castillo.setPosition(980, 290);
    castillo.setFillColor(sf::Color(130, 130, 140));
    castillo.setOutlineThickness(3);
    castillo.setOutlineColor(sf::Color(70, 70, 80));

    ventana.draw(castillo);

    // Puerta del castillo
    sf::RectangleShape puerta;
    puerta.setSize(sf::Vector2f(40, 65));
    puerta.setPosition(1015, 405);
    puerta.setFillColor(sf::Color(90, 65, 35));

    ventana.draw(puerta);

    // ENEMIGOS ACTIVOS
    const Oleada* oleada = partida.getOleadaActual();

    if (oleada != nullptr)
    {
        const std::vector<Enemigo*>& enemigos =
            oleada->getEnemigos();

        for (int i = 0;
             i < oleada->getCantidadActivos() &&
             i < (int)enemigos.size(); i++)
        {
            Enemigo* enemigo = enemigos[i];

            if (enemigo == nullptr || enemigo->fueEliminado())
                continue;

            sf::CircleShape figura(18);

            figura.setFillColor(sf::Color(130, 180, 50));
            figura.setOutlineThickness(2);
            figura.setOutlineColor(sf::Color(40, 60, 20));

            figura.setOrigin(18, 18);

            figura.setPosition(
                80 + enemigo->getPosicion() * 90,
                400
            );

            ventana.draw(figura);

            // Vida restante del enemigo
            sf::Text vida;
            vida.setFont(fuente);
            vida.setCharacterSize(16);
            vida.setFillColor(sf::Color::White);

            vida.setString(
                std::to_string(enemigo->getVida())
            );

            vida.setPosition(
                figura.getPosition().x - 10,
                figura.getPosition().y - 40
            );

            ventana.draw(vida);
        }
    }

    // RESISTENCIA DE LA FORTALEZA
    sf::Text resistencia;
    resistencia.setFont(fuente);
    resistencia.setCharacterSize(23);
    resistencia.setFillColor(sf::Color::White);

    resistencia.setString(
        "Resistencia de la fortaleza: " +
        std::to_string(partida.getResistencia()) +
        " / " +
        std::to_string(partida.getResistenciaMaxima())
    );

    resistencia.setPosition(350, 600);

    ventana.draw(resistencia);

    // Barra de resistencia: fondo
    sf::RectangleShape fondoBarra;

    fondoBarra.setSize(sf::Vector2f(600, 25));
    fondoBarra.setPosition(300, 640);
    fondoBarra.setFillColor(sf::Color(130, 40, 40));

    ventana.draw(fondoBarra);

    // Calcular porcentaje de resistencia
    float porcentaje = 0.0f;

    if (partida.getResistenciaMaxima() > 0)
    {
        porcentaje =
            (float)partida.getResistencia() /
            partida.getResistenciaMaxima();
    }

    if (porcentaje < 0.0f)
        porcentaje = 0.0f;

    if (porcentaje > 1.0f)
        porcentaje = 1.0f;

    // Barra de resistencia actual
    sf::RectangleShape barra;

    barra.setSize(
        sf::Vector2f(600 * porcentaje, 25)
    );

    barra.setPosition(300, 640);
    barra.setFillColor(sf::Color(70, 180, 70));

    ventana.draw(barra);

    // EVENTO ACTUAL
    sf::Text evento;
    evento.setFont(fuente);
    evento.setCharacterSize(20);
    evento.setFillColor(sf::Color(218, 165, 32));

    if (!partida.getNombreEvento().empty())
    {
        evento.setString(
            "Evento: " + partida.getNombreEvento() +
            "\n" + partida.getDescripcionEvento()
        );
    }

    evento.setPosition(300, 700);

    ventana.draw(evento);

    // Mostrar todo lo dibujado
    ventana.display();
}
void Interfaz::mostrarOleada(Partida& partida)
{
    int diaInicial = partida.getDia();

    partida.iniciarOleada();

    while (ventana.isOpen() &&
           partida.getDia() == diaInicial &&
           !partida.partidaTerminada())
    {
        procesarEventos();

        if (!ventana.isOpen())
            return;

        partida.actualizarPartida();

        if (partida.getDia() == diaInicial &&
            !partida.partidaTerminada())
        {
            dibujarCombate(partida);
        }
    }

    if (!ventana.isOpen())
        return;

    if (!partida.partidaTerminada())
    {
        mostrarMensaje(
            "Oleada superada! Preparate para el dia " +
            std::to_string(partida.getDia()),
            true
        );
    }
}
void Interfaz::mostrarRecursos(const Partida& partida)
{
    // TITULO
    sf::Text tituloRecursos;
    tituloRecursos.setFont(fuente);
    tituloRecursos.setString("RECURSOS DE ELDORIA");
    tituloRecursos.setCharacterSize(45);
    tituloRecursos.setFillColor(sf::Color(218, 165, 32));
    tituloRecursos.setPosition(310, 40);

    // NOMBRES DE LOS RECURSOS
    std::string nombres[6] = {
        "Dia actual",
        "Oro disponible",
        "Vidas",
        "Puntaje",
        "Defensas construidas",
        "Resistencia"
    };

    // VALORES DE LOS RECURSOS
    std::string valores[6] = {
        std::to_string(partida.getDia()) + " / 7",
        std::to_string(partida.getDinero()),
        std::to_string(partida.getVidas()),
        std::to_string(partida.getPuntaje()),
        std::to_string(partida.getCantidadDefensas()),
        std::to_string(partida.getResistencia()) +
        " / " +
        std::to_string(partida.getResistenciaMaxima())
    };

    // COLORES DE LOS VALORES
    sf::Color colores[6] = {
        sf::Color::White,
        sf::Color(218, 165, 32),
        sf::Color(240, 100, 100),
        sf::Color(218, 165, 32),
        sf::Color::White,
        sf::Color(100, 220, 100)
    };

    // VECTORES ESTATICOS PARA LOS RECUADROS
    sf::RectangleShape recuadros[6];
    sf::Text textosNombres[6];
    sf::Text textosValores[6];

    for (int i = 0; i < 6; i++)
    {
        int columna = i % 2;
        int fila = i / 2;

        float x = 100 + columna * 520;
        float y = 140 + fila * 150;

        // RECUADRO
        recuadros[i].setSize(sf::Vector2f(480, 120));
        recuadros[i].setPosition(x, y);
        recuadros[i].setFillColor(sf::Color(37, 37, 54));
        recuadros[i].setOutlineThickness(2);
        recuadros[i].setOutlineColor(sf::Color(90, 65, 35));

        // NOMBRE DEL RECURSO
        textosNombres[i].setFont(fuente);
        textosNombres[i].setString(nombres[i]);
        textosNombres[i].setCharacterSize(24);
        textosNombres[i].setFillColor(sf::Color::White);

        sf::FloatRect limitesNombre =
            textosNombres[i].getLocalBounds();

        textosNombres[i].setOrigin(
            limitesNombre.left + limitesNombre.width / 2,
            limitesNombre.top + limitesNombre.height / 2
        );

        textosNombres[i].setPosition(x + 240, y + 30);

        // VALOR DEL RECURSO
        textosValores[i].setFont(fuente);
        textosValores[i].setString(valores[i]);
        textosValores[i].setCharacterSize(35);
        textosValores[i].setFillColor(colores[i]);

        sf::FloatRect limitesValor =
            textosValores[i].getLocalBounds();

        textosValores[i].setOrigin(
            limitesValor.left + limitesValor.width / 2,
            limitesValor.top + limitesValor.height / 2
        );

        textosValores[i].setPosition(x + 240, y + 80);
    }

    // BARRA DE RESISTENCIA
    float porcentaje = 0.0f;

    if (partida.getResistenciaMaxima() > 0)
    {
        porcentaje =
            (float)partida.getResistencia() /
            partida.getResistenciaMaxima();
    }

    if (porcentaje < 0.0f)
        porcentaje = 0.0f;

    if (porcentaje > 1.0f)
        porcentaje = 1.0f;

    sf::RectangleShape fondoBarra;
    fondoBarra.setSize(sf::Vector2f(1000, 25));
    fondoBarra.setPosition(100, 600);
    fondoBarra.setFillColor(sf::Color(130, 40, 40));

    sf::RectangleShape barra;
    barra.setSize(sf::Vector2f(1000 * porcentaje, 25));
    barra.setPosition(100, 600);
    barra.setFillColor(sf::Color(70, 180, 70));

    // BOTON VOLVER
    sf::RectangleShape botonVolver;
    botonVolver.setSize(sf::Vector2f(200, 60));
    botonVolver.setPosition(500, 700);
    botonVolver.setFillColor(sf::Color(120, 40, 40));

    sf::Text textoVolver;
    textoVolver.setFont(fuente);
    textoVolver.setString("VOLVER");
    textoVolver.setCharacterSize(25);
    textoVolver.setFillColor(sf::Color::White);
    textoVolver.setPosition(550, 715);

    // CICLO DE LA VENTANA
    while (ventana.isOpen())
    {
        sf::Event evento;

        while (ventana.pollEvent(evento))
        {
            if (evento.type == sf::Event::Closed)
            {
                ventana.close();
                return;
            }

            if (evento.type == sf::Event::KeyPressed &&
                evento.key.code == sf::Keyboard::Escape)
            {
                return;
            }

            if (evento.type == sf::Event::MouseButtonPressed &&
                evento.mouseButton.button == sf::Mouse::Left)
            {
                sf::Vector2f mouse = ventana.mapPixelToCoords(
                    sf::Vector2i(evento.mouseButton.x,
                                 evento.mouseButton.y)
                );

                if (botonVolver.getGlobalBounds().contains(mouse))
                {
                    return;
                }
            }
        }

        ventana.clear(sf::Color(20, 20, 35));

        ventana.draw(tituloRecursos);

        for (int i = 0; i < 6; i++)
        {
            ventana.draw(recuadros[i]);
            ventana.draw(textosNombres[i]);
            ventana.draw(textosValores[i]);
        }

        ventana.draw(fondoBarra);
        ventana.draw(barra);

        ventana.draw(botonVolver);
        ventana.draw(textoVolver);

        ventana.display();
    }
}
void Interfaz::mostrarEstadisticasFinales(
    const Partida& partida,
    const Jugador& jugador)
{
    bool victoria = partida.getEstado() == "Victoria";

    // TITULO
    sf::Text tituloFinal;
    tituloFinal.setFont(fuente);
    tituloFinal.setCharacterSize(65);

    if (victoria)
    {
        tituloFinal.setString("VICTORIA!");
        tituloFinal.setFillColor(sf::Color(218, 165, 32));
    }
    else
    {
        tituloFinal.setString("DERROTA!");
        tituloFinal.setFillColor(sf::Color(220, 70, 70));
    }

    sf::FloatRect limites = tituloFinal.getLocalBounds();

    tituloFinal.setOrigin(
        limites.left + limites.width / 2,
        limites.top + limites.height / 2
    );

    tituloFinal.setPosition(600, 80);

    // MENSAJE FINAL
    sf::Text mensaje;
    mensaje.setFont(fuente);
    mensaje.setCharacterSize(28);
    mensaje.setFillColor(sf::Color::White);

    if (victoria)
    {
        mensaje.setString(
            "El reino de Eldoria ha sido salvado."
        );
    }
    else
    {
        mensaje.setString(
            "La fortaleza ha caido ante Mordak."
        );
    }

    limites = mensaje.getLocalBounds();

    mensaje.setOrigin(
        limites.left + limites.width / 2,
        limites.top + limites.height / 2
    );

    mensaje.setPosition(600, 150);

    // SUBTITULO
    sf::Text subtitulo;
    subtitulo.setFont(fuente);
    subtitulo.setString("ESTADISTICAS FINALES");
    subtitulo.setCharacterSize(32);
    subtitulo.setFillColor(sf::Color(218, 165, 32));
    subtitulo.setPosition(400, 210);

    // PANEL DE ESTADISTICAS
    sf::RectangleShape panel;
    panel.setSize(sf::Vector2f(800, 380));
    panel.setPosition(200, 260);
    panel.setFillColor(sf::Color(37, 37, 54));
    panel.setOutlineThickness(2);
    panel.setOutlineColor(sf::Color(90, 65, 35));

    // NOMBRES DE LAS ESTADISTICAS
    std::string nombres[6] = {
        "Jugador:",
        "Dia alcanzado:",
        "Puntaje final:",
        "Oro restante:",
        "Defensas construidas:",
        "Resistencia final:"
    };

    // VALORES DE LAS ESTADISTICAS
    std::string valores[6] = {
        jugador.getNombre(),

        std::to_string(partida.getDia()) + " / 7",

        std::to_string(partida.getPuntaje()),

        std::to_string(partida.getDinero()),

        std::to_string(partida.getCantidadDefensas()),

        std::to_string(partida.getResistencia()) +
        " / " +
        std::to_string(partida.getResistenciaMaxima())
    };

    sf::Text textosNombres[6];
    sf::Text textosValores[6];

    for (int i = 0; i < 6; i++)
    {
        float y = 290 + i * 55;

        // NOMBRE
        textosNombres[i].setFont(fuente);
        textosNombres[i].setString(nombres[i]);
        textosNombres[i].setCharacterSize(26);
        textosNombres[i].setFillColor(sf::Color::White);
        textosNombres[i].setPosition(240, y);

        // VALOR
        textosValores[i].setFont(fuente);
        textosValores[i].setString(valores[i]);
        textosValores[i].setCharacterSize(26);
        textosValores[i].setFillColor(
            sf::Color(218, 165, 32)
        );

        textosValores[i].setPosition(700, y);
    }

    // BOTON FINALIZAR
    sf::RectangleShape botonFinalizar;
    botonFinalizar.setSize(sf::Vector2f(250, 60));
    botonFinalizar.setPosition(475, 700);
    botonFinalizar.setFillColor(sf::Color(90, 65, 35));

    sf::Text textoFinalizar;
    textoFinalizar.setFont(fuente);
    textoFinalizar.setString("FINALIZAR");
    textoFinalizar.setCharacterSize(25);
    textoFinalizar.setFillColor(sf::Color::White);

    limites = textoFinalizar.getLocalBounds();

    textoFinalizar.setOrigin(
        limites.left + limites.width / 2,
        limites.top + limites.height / 2
    );

    textoFinalizar.setPosition(600, 730);

    // CICLO DE LA VENTANA
    while (ventana.isOpen())
    {
        sf::Event evento;

        while (ventana.pollEvent(evento))
        {
            if (evento.type == sf::Event::Closed)
            {
                ventana.close();
                return;
            }

            if (evento.type == sf::Event::MouseButtonPressed &&
                evento.mouseButton.button == sf::Mouse::Left)
            {
                sf::Vector2f mouse = ventana.mapPixelToCoords(
                    sf::Vector2i(evento.mouseButton.x,
                                 evento.mouseButton.y)
                );

                if (botonFinalizar.getGlobalBounds().contains(mouse))
                {
                    return;
                }
            }
        }

        ventana.clear(sf::Color(20, 20, 35));

        ventana.draw(tituloFinal);
        ventana.draw(mensaje);
        ventana.draw(subtitulo);
        ventana.draw(panel);

        for (int i = 0; i < 6; i++)
        {
            ventana.draw(textosNombres[i]);
            ventana.draw(textosValores[i]);
        }

        ventana.draw(botonFinalizar);
        ventana.draw(textoFinalizar);

        ventana.display();
    }
}

