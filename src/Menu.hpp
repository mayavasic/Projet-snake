#pragma once



struct BoardSize
{
    int width {0};
    int height {0};
};
bool choose_board_size(BoardSize& size);//dessine le tableau avec taille choisie 

enum class Controls
{
    Arrows,
    Zqsd,
    Wasd,
};

bool choose_controls(Controls& controls);