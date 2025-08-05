#include "Grid.hpp"
#include <vector>
#include <cstddef>

Grid::Grid(std::size_t width, std::size_t height) : width(width), height(height)
{
    grid = std::vector<bool>(width * height, false);
}

std::vector<bool> Grid::getGrid() const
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

bool Grid::getCellValue(std::size_t x, std::size_t y)
{
    return grid[x * width + y];
}
void Grid::flipCell(std::size_t x, std::size_t y)
{
    grid[x * width + y] = !getCellValue(x, y) ? true : false;
}