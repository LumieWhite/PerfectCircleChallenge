#include <SFML/Graphics.hpp>
#include <stdio.h>
#include <unordered_map>
#include "data.h"
#include "init.h"
#include "logic.h"

int main()
{
    Init init;
    init.init();

    Logic logic;

    sf::RenderWindow window(sf::VideoMode({1600, 900}), "SFML works!");
    sf::CircleShape shape(200.f);
    shape.setFillColor(sf::Color::Green);

    while (window.isOpen()) 
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        logic.update(window);

    }
}