/*
** Ballet
** Display screen
*/

#include "../include/source header.h"

void game_display(sfRenderWindow *window, game_t *game)
{
    sfVector2f scale_2 = {2, 2};

    if (game->scene_local == EXPLORATION)
        game->assets.manif_t = sfTexture_createFromFile("Assets/manif_random.jpg", NULL);
        game->assets.manif = sfSprite_create(game->assets.manif_t);
        sfSprite_setScale(game->assets.manif, scale_2);
        sfRenderWindow_clear(window, sfBlack);
        sfRenderWindow_drawSprite(window, game->assets.manif, NULL);
        sfRenderWindow_display(window);
}
