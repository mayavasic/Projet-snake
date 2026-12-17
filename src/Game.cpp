#include "Game.hpp"
#include <cstdlib>




Game::Game(int width, int height)
    : board {width, height}, snake {init_snake({width / 2, height / 2}, 3)}
{
    spawn_food(*this);}

void spawn_food(Game& game)
{
    Position new_food {};
    do
    {
        new_food.x = std::rand() % game.board.width;
        new_food.y = std::rand() % game.board.height;
    } while (game.board.is_wall(new_food) || occupies(game.snake, new_food));

    game.food = new_food;
}

void update(Game& game)
{
    Position const next {next_head_position(game.snake)};

    if (game.board.is_wall(next))// collision mur
    {
        game.game_over = true;
        return;
    }
    bool const eats {next == game.food};
    move_snake(game.snake, eats);

   
    if (collides_with_self(game.snake))//collision serpent
    {
        game.game_over = true;
        return;
    }
    if (eats)
    {
        game.snake.score += 1;
        std::size_t const free_cells {static_cast<std::size_t>((game.board.width - 2) * (game.board.height - 2))};
        if (game.snake.body.size() >= free_cells)
        {// Si serpent = aussi grand que le plateau = fin car plu sde place
    
            game.game_over = true;}
        else
        {
            spawn_food(game);}
    }
}
