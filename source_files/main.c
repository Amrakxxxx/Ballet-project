/*
** Ballet main
** Projet personnel / main
*/

#include "../include/source header.h"

int main(void)
{
    int resultat = -1;
    game_t game = {0};
    game.scene_local = TITLE_SCREEN;

    srand(time(NULL));
    resultat = window_maker(&game);
    return (resultat);
}
