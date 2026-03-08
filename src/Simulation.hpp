#pragma once

#include "Grid.hpp"
#include "Ant.hpp"

class Simulation
{
private:
    Grid grid;
    Ant ant;

public:
    Simulation(std::size_t width, std::size_t height,
               std::size_t antX, std::size_t antY,
               Ant::Direction dir = Ant::Direction::UP);

    const Grid& getGrid() const;
    const Ant& getAnt() const;

    void step(std::size_t count);
};