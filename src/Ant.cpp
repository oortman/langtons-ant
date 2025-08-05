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
void Ant::move()
{
    switch (dir)
    {
    case UP:
        y--;
        break;
    case RIGHT:
        x++;
        break;
    case DOWN:
        y++;
        break;
    case LEFT:
        x--;
        break;
    default:
        break;
    }
}