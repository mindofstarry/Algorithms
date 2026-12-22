#pragma once
#include <vector>

class Map {

public:
    Map(int w, int h);

    void generateRandom(int wallChance);
    void smoothWithCellularAutomata(int iterations);
    void render() const;


private:

    int width;
    int height;
    std::vector<std::vector<int>> grid;

};