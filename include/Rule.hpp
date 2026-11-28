
#pragma once

#include <array>
#include <string>

class Rule {
private:
    std::array<bool, 9> birth{};
    std::array<bool, 9> survival{};

public:
    Rule(
        std::string birthCounts,
        std::string survivalCounts
    );

    bool shouldLive(bool alive, int neighbors) const;

    static Rule conway();
    static Rule highLife();
    static Rule seeds();
};
