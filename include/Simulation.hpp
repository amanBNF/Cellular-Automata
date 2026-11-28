
#pragma once

#include <vector>
#include "Rule.hpp"

class Simulation {
private:
    int rows, cols;

    std::vector<std::vector<int>> grid;
    Rule rule;

    int countNeighbors(int r, int c) const;

public:
    Simulation(int rows, int cols);

    void step();

    void toggleCell(int r, int c);
    bool isAlive(int r, int c) const;

    void clear();
    void randomize();

    void setRule(const Rule& newRule);
};
