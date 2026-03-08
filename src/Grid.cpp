#include "Grid.hpp"
#include <cstddef>
#include <cstdint>
#include <vector>

Grid::Grid(std::size_t width, std::size_t height) : width(width), height(height)
{
    grid = std::vector<uint8_t>(width * height, 0);
}

const std::vector<uint8_t>& Grid::getGrid() const
{
    return grid;
}

std::size_t Grid::getWidth() const
{
    return width;
}

std::size_t Grid::getHeight() const
{
    return height;
}

bool Grid::getCellValue(std::size_t x, std::size_t y) const
{
    return grid[x * width + y];
}

void Grid::flipCell(std::size_t x, std::size_t y)
{
    grid[x * width + y] = !getCellValue(x, y);
}