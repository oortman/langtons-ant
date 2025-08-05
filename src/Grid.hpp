#pragma once
#include <vector>
#include <cstddef>

class Grid
{
private:
    std::vector<bool> grid;
    std::size_t width;
    std::size_t height;

public:
    Grid(std::size_t width, std::size_t height);

    std::vector<bool> getGrid() const;
    std::size_t getWidth() const;
    std::size_t getHeight() const;

    bool getCellValue(std::size_t x, std::size_t y);
    void flipCell(std::size_t x, std::size_t y);
};