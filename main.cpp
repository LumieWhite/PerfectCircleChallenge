#include <SFML/Graphics.hpp>
#include <stdio.h>
#include <unordered_map>

#include "data.h"
#include "init.h"
#include "object.h"




int main()
{

    Init().init();

    sf::RenderWindow window(sf::VideoMode({ Config::WIDTH, Config::HEIGHT }), "SFML works!");
    sf::CircleShape shape(200.f);
    shape.setFillColor(sf::Color::Green);

    while (window.isOpen()) 
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        window.clear();
        window.draw(shape);

        for (auto& [id, obj] : Data::objects) {
            obj->draw();
        }

        window.display();
    }
}