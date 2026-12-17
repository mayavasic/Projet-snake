#include "Board.hpp"

Board::Board(int board_width, int board_height)
    : width {board_width}, height {board_height}, walls (board_width * board_height, false)
{
    // mur sur tout les bords
    for (int y {0}; y < height; ++y)
    {
        for (int x {0}; x < width; ++x)
        { 

            if (x == 0 || y == 0 || x == width - 1 || y == height - 1)
            {
                walls[y * width + x] = true;
            }
        }
    }
}

bool Board::is_wall(Position const& position) const
{
    // ext plateau = mur = fin de la partie
    if (position.x < 0 || position.y < 0 || position.x >= width || position.y >= height)
    {
        return true;
    }
    return walls[position.y * width + position.x];
}
