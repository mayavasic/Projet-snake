#pragma once
#include "Board.hpp"
#include "Position.hpp"
#include "Snake.hpp"


struct Game//on regroupe tout pour lancer 
{
    Board board;
    Snake snake;
    Position food {0, 0};
    bool game_over {false};

    Game(int width, int height);
};
void spawn_food(Game& game);
void update(Game& game);
