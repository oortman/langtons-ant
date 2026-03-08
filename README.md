# Langton's Ant

A real-time simulation of [Langton's Ant](https://en.wikipedia.org/wiki/Langton%27s_ant) rendered with SFML.

## What is Langton's Ant?

Langton's Ant is a two-dimensional cellular automaton with simple rules that produce surprisingly complex emergent behavior:

1. On a **white** square: turn 90° clockwise, flip the square to black, move forward.
2. On a **black** square: turn 90° counter-clockwise, flip the square to white, move forward.

After roughly 10,000 steps the ant breaks out of chaotic behavior and begins building an infinite "highway" pattern.

## Requirements

- CMake 3.28+
- Ninja (`ninja-build` on most Linux package managers)
- A C++17-compatible compiler (GCC, Clang, MSVC)
- An internet connection for the first build (SFML is fetched automatically via CMake's FetchContent)

## Building

```sh
cmake -B build
cmake --build build
```

The compiled binary will be at `build/bin/main`.

## Running

```sh
./build/bin/main
```

Close the window to exit.

## Configuration

The following constants in [src/main.cpp](src/main.cpp) can be adjusted:

| Variable      | Default | Description                                      |
|---------------|---------|--------------------------------------------------|
| `gridWidth`   | `200`   | Number of columns in the grid                    |
| `gridHeight`  | `200`   | Number of rows in the grid                       |
| `cellSize`    | `5`     | Pixel size of each cell                          |
| `speedOfSim`  | `30`    | Simulation steps computed per rendered frame     |

## Project Structure

```
src/
  Ant.hpp / Ant.cpp          — Ant position, direction, and movement
  Grid.hpp / Grid.cpp        — 2D boolean grid with cell flip logic
  Simulation.hpp / Simulation.cpp — Combines Ant + Grid, runs steps
  main.cpp                   — SFML window and render loop
CMakeLists.txt               — Build configuration (fetches SFML 3.0.1)
```
