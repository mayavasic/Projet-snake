#include "Render.hpp"
#include <iostream>
#include <terminal_ctrl.hpp>

void draw(Game const& game)
{
    terminal_ctrl::ColorCode const background_color {terminal_ctrl::ColorCode::LIGHTBLUE};
    terminal_ctrl::ColorCode const wall_color {terminal_ctrl::ColorCode::WHITE};
    terminal_ctrl::ColorCode const food_color {terminal_ctrl::ColorCode::LIGHTRED};
    terminal_ctrl::ColorCode const snake_color {terminal_ctrl::ColorCode::LIGHTGREEN};
    terminal_ctrl::set_cursor_position(1, 1);//pour pas de clignotement
    for (int y {0}; y < game.board.height; ++y)
    {
        terminal_ctrl::set_background_color(background_color);
        for (int x {0}; x < game.board.width; ++x)
        {
            Position const position {x, y};
            if (game.board.is_wall(position))
            {
                terminal_ctrl::set_text_color(wall_color);
                std::cout << '|';
            }
            else if (position == game.snake.body[0])
            {
                terminal_ctrl::set_text_color(snake_color);
                std::cout << '@';
            }
            else if (occup(game.snake, position))
            {
                terminal_ctrl::set_text_color(snake_color);
                std::cout << 'o';
            }
            else if (position == game.food)
            {
                terminal_ctrl::set_text_color(food_color);
                std::cout << '.';
            }
            else
            {
                std::cout << ' ';
            }
        }terminal_ctrl::restore_default_attributes();
        std::cout << '\n';
    }
    std::cout << "Score : " << game.snake.score << "  (Echap pour quitter)" << std::endl;
}
