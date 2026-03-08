#include "Ant.hpp"
#include <cstddef>

Ant::Ant(std::size_t x, std::size_t y, Ant::Direction dir) : x(x), y(y), dir(dir) {}

std::size_t Ant::getX() const
{
    return x;
}

std::size_t Ant::getY() const
{
    return y;
}

Ant::Direction Ant::getDir() const
{
    return dir;
}

void Ant::turnLeft()
{
    switch (dir)
    {
    case UP:
        dir = LEFT;
        break;
    case RIGHT:
        dir = UP;
        break;
    case DOWN:
        dir = RIGHT;
        break;
    case LEFT:
        dir = DOWN;
        break;
    default:
        break;
    }
}

void Ant::turnRight()
{
    switch (dir)
    {
    case UP:
        dir = RIGHT;
        break;
    case RIGHT:
        dir = DOWN;
        break;
    case DOWN:
        dir = LEFT;
        break;
    case LEFT:
        dir = UP;
        break;
    default:
        break;
    }
}

void Ant::move(std::size_t gridWidth, std::size_t gridHeight)
{
    switch (dir)
    {
    case UP:
        y = (y == 0) ? gridHeight - 1 : y - 1;
        break;
    case RIGHT:
        x = (x + 1) % gridWidth;
        break;
    case DOWN:
        y = (y + 1) % gridHeight;
        break;
    case LEFT:
        x = (x == 0) ? gridWidth - 1 : x - 1;
        break;
    default:
        break;
    }
}