#include "Menu.hpp"
#include <iostream>
#include <terminal_ctrl.hpp>

bool choose_board_size(BoardSize& size)
{
    terminal_ctrl::clear_screen();
    terminal_ctrl::set_cursor_position(1, 1);

    std::cout << "Bienvenue sur le jeu Snake\n";
    std::cout << "Choisissez la taille du plateau :\n";
    std::cout << "1. Petit\n";
    std::cout << "2. Moyen\n";
    std::cout << "3. Grand\n";
    std::cout << "(Echap pour quitter le jeu)" << std::endl;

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

bool choose_controls(Controls& controls)
{
    terminal_ctrl::clear_screen();
    terminal_ctrl::set_cursor_position(1, 1);

    std::cout << "Choisissez les touches de controle :\n";
    std::cout << "1. Fleches\n";
    std::cout << "2. ZQSD\n";
    std::cout << "3. WASD\n";
    std::cout << "(Echap pour quitter)" << std::endl;

    while (true)
    {
        terminal_ctrl::KeyCode const key {terminal_ctrl::get_key_blocking()};

        if (key == terminal_ctrl::KeyCode::KEY_1)
        {
            controls = Controls::Arrows;
            return true;
        }
        if (key == terminal_ctrl::KeyCode::KEY_2)
        {
            controls = Controls::Zqsd;
            return true;
        }
        if (key == terminal_ctrl::KeyCode::KEY_3)
        {
            controls = Controls::Wasd;
            return true;
        }
        if (key == terminal_ctrl::KeyCode::KEY_ESCAPE)
        {
            return false;
        }
        terminal_ctrl::set_cursor_position(1, 7);
        std::cout << "touche non valide, appuyez sur 1, 2, 3 ou Echap" << std::endl;
    }
}
