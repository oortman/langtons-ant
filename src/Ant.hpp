#pragma once
#include <cstddef>

class Ant
{
public:
    enum Direction
    {
        UP,
        RIGHT,
        DOWN,
        LEFT
    };

private:
    std::size_t x;
    std::size_t y;
    Direction dir;

public:
    Ant(std::size_t x, std::size_t y, Direction dir);

    std::size_t getX() const;
    std::size_t getY() const;
    Direction getDir() const;

    void turnRight();
    void turnLeft();
    void move(std::size_t gridWidth, std::size_t gridHeight);
};