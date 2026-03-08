#include "Simulation.hpp"
#include "Grid.hpp"
#include "Ant.hpp"

Simulation::Simulation(std::size_t width, std::size_t height,
                       std::size_t antX, std::size_t antY,
                       Ant::Direction dir)
    : grid(width, height), ant(antX, antY, dir) {}

const Grid& Simulation::getGrid() const
{
    return grid;
}

const Ant& Simulation::getAnt() const
{
    return ant;
}

/**
 * Represents step(s) of the simulation. Number of steps is determined by provided count.
 * Each step will perform one of the following actions:
 *  1. At a white square, turn 90° clockwise,
 *     flip the color of the square, move forward one square.
 *  2. At a black square, turn 90° counter-clockwise,
 *     flip the color of the square, move forward one square.
 */
void Simulation::step(std::size_t count)
{
    for (std::size_t i = 0; i < count; i++)
    {
        if (grid.getCellValue(ant.getX(), ant.getY()))
        {
            ant.turnRight();
        }
        else
        {
            ant.turnLeft();
        }

        grid.flipCell(ant.getX(), ant.getY());
        ant.move(grid.getWidth(), grid.getHeight());
    }
}
