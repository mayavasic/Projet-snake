#include "Render.hpp"
#include <iostream>
#include <terminal_ctrl.hpp>

void draw(Game const& game)
{
    terminal_ctrl::set_cursor_position(1, 1);//pour pas de clignotement dans terminal, on dessine tout le temps au meme endroit
    for (int y {0}; y < game.board.height; ++y)
    {
        for (int x {0}; x < game.board.width; ++x)
        {
            Position const position {x, y};

            
            if (game.board.is_wall(position))//def ordre de dessin
            {
                std::cout << '#';
            }
            else if (position == game.snake.body[0])
            {
                std::cout << 'O';
            }
            else if (occupies(game.snake, position))
            {
                std::cout << 'o';
            }
            else if (position == game.food)
            {
                std::cout << '.';
            }
            else
            {
                std::cout << ' ';
            }
        }
        std::cout << '\n';
    }
    std::cout << "Score : " << game.snake.score << "  (fleches ou ZQSD, Echap pour quitter)" << std::endl;
}
