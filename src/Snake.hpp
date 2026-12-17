#pragma once
#include <vector>
#include "Position.hpp"

enum class Direction
{
    Up,
    Down,
    Left,
    Right,};

struct Snake
{
    std::vector<Position> body {0};
    Direction direction {Direction::Right};
    int score {0};
};
Snake init_snake(Position const& start, int size);//on appelle toutes les fonctions de snake.cpp
Position next_head_position(Snake const& snake);
void move_snake(Snake& snake, bool grow);
bool collides_with_self(Snake const& snake);
void change_direction(Snake& snake, Direction new_direction);
bool occupies(Snake const& snake, Position const& position);
