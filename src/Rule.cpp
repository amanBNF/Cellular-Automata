
#include "Rule.hpp"

Rule::Rule(
    std::string birthCounts,
    std::string survivalCounts
) {

    for(char c : birthCounts) {
        if(c >= '0' && c <= '8') {
            birth[c - '0'] = true;
        }
    }

    for(char c : survivalCounts) {
        if(c >= '0' && c <= '8') {
            survival[c - '0'] = true;
        }
    }
}

bool Rule::shouldLive(bool alive, int neighbors) const {

    if(neighbors < 0 || neighbors > 8)
        return false;

    if(alive)
        return survival[neighbors];

    return birth[neighbors];
}

// Conway's Game of Life: B3/S23
Rule Rule::conway() {
    return Rule("3", "23");
}

// HighLife: B36/S23
Rule Rule::highLife() {
    return Rule("36", "23");
}

// Seeds: B2/S
Rule Rule::seeds() {
    return Rule("2", "");
}
