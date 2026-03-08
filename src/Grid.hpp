#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>

class Grid
{
private:
    std::vector<uint8_t> grid;
    std::size_t width;
    std::size_t height;

public:
    Grid(std::size_t width, std::size_t height);

    const std::vector<uint8_t>& getGrid() const;
    std::size_t getWidth() const;
    std::size_t getHeight() const;

    bool getCellValue(std::size_t x, std::size_t y) const;
    void flipCell(std::size_t x, std::size_t y);
};