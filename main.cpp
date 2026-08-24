#include <SFML/Graphics.hpp>
#include <stdio.h>
#include <unordered_map>

int main()
{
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

        window.clear();
        window.draw(shape);
        window.display();
    }
}