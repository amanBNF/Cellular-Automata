
#include "Simulation.hpp"
#include <random>

using namespace std;

Simulation::Simulation(int r, int c)
    : rows(r),
      cols(c),
      grid(r, vector<int>(c, 0)),
      rule(Rule::conway()) {
}

int Simulation::countNeighbors(int r, int c) const {

    int count = 0;

    for(int dr = -1; dr <= 1; dr++) {
        for(int dc = -1; dc <= 1; dc++) {

            if(dr == 0 && dc == 0)
                continue;

            int nr = r + dr;
            int nc = c + dc;

            if(nr >= 0 && nr < rows &&
               nc >= 0 && nc < cols) {

                count += grid[nr][nc];
            }
        }
    }

    return count;
}

void Simulation::step() {

    vector<vector<int>> next(
        rows, vector<int>(cols, 0)
    );

    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {

            int neighbors = countNeighbors(i, j);

            next[i][j] = rule.shouldLive(
                grid[i][j],
                neighbors
            );
        }
    }

    grid = move(next);
}

void Simulation::toggleCell(int r, int c) {

    if(r >= 0 && r < rows &&
       c >= 0 && c < cols) {

        grid[r][c] = !grid[r][c];
    }
}

bool Simulation::isAlive(int r, int c) const {

    if(r < 0 || r >= rows ||
       c < 0 || c >= cols)
        return false;

    return grid[r][c];
}

void Simulation::clear() {

    for(auto& row : grid) {
        fill(row.begin(), row.end(), 0);
    }
}

void Simulation::randomize() {

    static mt19937 rng(random_device{}());

    uniform_int_distribution<int> dist(0, 1);

    for(auto& row : grid) {
        for(auto& cell : row) {
            cell = dist(rng);
        }
    }
}

void Simulation::setRule(const Rule& newRule) {

    rule = newRule;
}
