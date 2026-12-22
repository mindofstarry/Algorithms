#include <iostream>
#include "Map.hpp"
#include <vector>
#include <cstdlib>

Map::Map(int w, int h) : width(w), height(h), grid(h, std::vector<int>(w, 0)) {}

void Map::generateRandom(int wallChance) {
    for(int y = 0; y < height; ++y) {
        for(int x = 0; x < width; ++x) {
            if (y == 0 || y == height - 1 || x == 0 || x == width - 1) {
                grid[y][x] = 1;
            } else {
                grid[y][x] = (std::rand() % 100 < wallChance) ? 1 : 0;
            }
        }
    }
}

int countAliveNeighbors(const std::vector<std::vector<int>>& currentGrid, int x, int y, int w, int h) {
    int count = 0;
    for (int dy = -1; dy <= 1; ++dy) {
        for (int dx = -1; dx <= 1; ++dx) {
            if (dx == 0 && dy == 0) {
                continue;
            }

            int neighborX = x + dx;
            int neighborY = y + dy;

            if(neighborX < 0 || neighborX >= w || neighborY < 0 || neighborY >= h) {
                ++count;
            } else if (currentGrid[neighborY][neighborX] == 1) {
                ++count;
            }
        }
    }

    return count;

}

void Map::smoothWithCellularAutomata(int iterations) {
    for (int step = 0;  step < iterations; ++step) {
        std::vector<std::vector<int>> oldGrid = grid;
        for (int y = 1; y < height - 1; ++y) {
            for (int x = 1; x < width - 1; ++ x) {
                int walls = countAliveNeighbors(oldGrid, x, y, width, height);
                if (walls > 4) {
                    grid[y][x] = 1;
                } else {
                    grid[y][x] = 0;
                }
            }
        }
    }
}


void Map::render() const {
    std::cout << "\x1B[2J\x1B[H";
    for (const auto& row : grid) {
        for (int tile : row) {
            std::cout << (tile == 1 ? "█" : ".");
        }
        std::cout << "\n";
    }
}

int main(void) {
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    Map cave(40, 20);
    cave.generateRandom(45);
    cave.smoothWithCellularAutomata(4);
    cave.render();
    return 0;
}