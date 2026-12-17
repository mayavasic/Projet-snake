#include <chrono>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <optional>
#include <thread>
#include <terminal_ctrl.hpp>
#include "Game.hpp"
#include "Menu.hpp"
#include "Render.hpp"


using terminal_ctrl::KeyCode;
bool key_to_direction(KeyCode key, Controls controls, Direction& direction)
{
    if (controls == Controls::Arrows )// pour les flèches
    {
    switch (key)
    {
    case KeyCode::KEY_UP:
        direction = Direction::Up;
        return true;
    case KeyCode::KEY_DOWN:
        direction = Direction::Down;
        return true;
    case KeyCode::KEY_LEFT:
        direction = Direction::Left;
        return true;
    case KeyCode::KEY_RIGHT:
        direction = Direction::Right;
        return true;
    default:
        return false;
    }
    }
    else if (controls == Controls::Zqsd)// pour azerty
    {
        switch (key)
        {
        case KeyCode::KEY_z:
            direction = Direction::Up;
            return true;
        case KeyCode::KEY_s:
            direction = Direction::Down;
            return true;
        case KeyCode::KEY_q:
            direction = Direction::Left;
            return true;
        case KeyCode::KEY_d:
            direction = Direction::Right;
            return true;
        default:
            return false;
        }
    }
    else if (controls == Controls::Wasd)//pour qwerty
    {
        switch (key)
        {
        case KeyCode::KEY_w:
            direction = Direction::Up;
            return true;
        case KeyCode::KEY_s:
            direction = Direction::Down;
            return true;
        case KeyCode::KEY_a:
            direction = Direction::Left;
            return true;
        case KeyCode::KEY_d:
            direction = Direction::Right;
            return true;
        default:
            return false;
        }
    }
    
    
}


int main()
{
    terminal_ctrl::RawModeGuard raw_mode {};
    terminal_ctrl::save_default_attributes();
    terminal_ctrl::set_cursor_visibility(false);

   
    std::srand(std::time(nullptr)); //pour que ça apparaisse pas pareil à chaque fois

    BoardSize size {};
    bool running {choose_board_size(size)};
    Controls controls {Controls::Arrows};
    if (running)
    {
        running = choose_controls(controls);
    }
    if (running)
    {
        Game game {size.width, size.height};
        terminal_ctrl::clear_screen();
        while (running && !game.game_over)
        {
            bool direction_taken {false};
            while (std::optional<KeyCode> const key {terminal_ctrl::get_key_non_blocking()})
            {
                if (*key == KeyCode::KEY_ESCAPE)
                {
                    running = false;
                }
                else if (!direction_taken)
                {
                    Direction new_direction {Direction::Right};
                    if (key_to_direction(*key, controls, new_direction))
                    {
                        change_direction(game.snake, new_direction);
                        direction_taken = true;
                    }
                }
            }

            update(game);
            draw(game);
            std::this_thread::sleep_for(std::chrono::milliseconds(150));//vitesse en fonction taille plateau
            
        }

        if (game.game_over)
        {
            terminal_ctrl::clear_screen();
            terminal_ctrl::set_cursor_position(1, 1);
            std::cout << "Partie terminee !\n";
            std::cout << "Score final : " << game.snake.score << "\n";
            std::cout << "Appuyez sur une touche pour quitter." << std::endl;
            while (std::optional<KeyCode> const key {terminal_ctrl::get_key_non_blocking()})
            {
            }
            terminal_ctrl::get_key_blocking();
        }
    }

    terminal_ctrl::restore_default_attributes();
    terminal_ctrl::set_cursor_visibility(true);
    terminal_ctrl::clear_screen();
}

// perso je préfère lancer le jeu comme ça : "start snake.exe" pour que ça ouvre une nouvelle fenêtre 
// sinon ça reste dans la console et c'est pas très joli surtout si la taille du plateau est plus grande que la hauteur de la console