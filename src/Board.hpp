#pragma once
#include <vector>
#include "Position.hpp"

struct Board
{
    int width {0};
    int height {0};
    std::vector<bool> walls {};

    Board(int board_width, int board_height);
    bool is_wall(Position const& position) const;//true si case =mur
};
