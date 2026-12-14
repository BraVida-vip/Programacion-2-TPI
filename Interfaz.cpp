#include "Interfaz.h"
#include "Partida.h"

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
