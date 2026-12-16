/*
** Ballet
** Display screen
*/

#include "../include/source header.h"

void game_display(sfRenderWindow *window, game_t *game)
{
    sfColor grey = sfColor_fromRGBA(48, 48, 48, 78);

    sfRenderWindow_clear(game->window, sfBlack);
    if (game->scene_local == TITLE_SCREEN) {
        sfRenderWindow_clear(window, grey);
        sfRenderWindow_drawSprite(game->window, game->assets.fam_chibi, NULL);
        sfRenderWindow_drawSprite(window, game->assets.play_text, NULL);
        sfRenderWindow_drawText(game->window, game->assets.title_game, NULL);
    }
    sfRenderWindow_display(window);
}
