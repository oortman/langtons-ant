#include <SFML/Graphics.hpp>
#include "Simulation.hpp"
#include "Grid.hpp"
#include "Ant.hpp"
#include <cstddef>

int main()
{
    auto window = sf::RenderWindow(sf::VideoMode({1000, 1000}), "Langton's Ant");
    window.setFramerateLimit(60);

    std::size_t gridWidth = 200;
    std::size_t gridHeight = 200;
    std::size_t antStartX = gridWidth / 2;
    std::size_t antStartY = gridHeight / 2;
    Simulation sim(gridWidth, gridHeight, antStartX, antStartY);
    float cellSize = 5;
    int speedOfSim = 30; // Represents how many steps run in the Simulation each time the window is drawn

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }

        window.clear();

        sim.step(speedOfSim);

        for (int row = 0; row < gridWidth; row++)
        {
            for (int col = 0; col < gridHeight; col++)
            {
                sf::RectangleShape square({cellSize, cellSize});
                square.setPosition({row * cellSize, col * cellSize});

                if (sim.getGrid().getCellValue(row, col))
                {
                    square.setFillColor(sf::Color::White);
                }
                else
                {
                    square.setFillColor(sf::Color::Black);
                }
                window.draw(square);
            }
        }

        window.display();
    }
}