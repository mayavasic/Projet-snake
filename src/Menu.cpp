#include "Menu.hpp"
#include <iostream>
#include <terminal_ctrl.hpp>

bool choose_board_size(BoardSize& size)
{
    terminal_ctrl::clear_screen();
    terminal_ctrl::set_cursor_position(1, 1);

    std::cout << "Bienvenue sur le jeu du Snake\n";
    std::cout << "Choisissez la taille du plateau :\n";
    std::cout << "1. Petit (15x15)\n";
    std::cout << "2. Moyen (20x20)\n";
    std::cout << "3. Grand (30x20)\n";
    std::cout << "(Echap pour quitter)" << std::endl;

    while (true)
    {
        terminal_ctrl::KeyCode const key {terminal_ctrl::get_key_blocking()};

        if (key == terminal_ctrl::KeyCode::KEY_1)
        {
            size = {15, 15};
            return true;
        }
        if (key == terminal_ctrl::KeyCode::KEY_2)
        {
            size = {20, 20};
            return true;
        }
        if (key == terminal_ctrl::KeyCode::KEY_3)
        {
            size = {30, 20};
            return true;
        }
        if (key == terminal_ctrl::KeyCode::KEY_ESCAPE)
        {
            return false;
        }
        terminal_ctrl::set_cursor_position(7, 1);
        std::cout << "touche non valide, appuyez sur 1, 2, 3 ou Echap" << std::endl;
    }
}
