/*
** Ballet
** Display screen
*/

#include "../include/source header.h"

static void display_title_screen(sfRenderWindow *window, game_t *game)
{
    sfColor grey = sfColor_fromRGBA(48, 48, 48, 78);

    sfRenderWindow_clear(window, grey);
    sfRenderWindow_drawSprite(game->window, game->assets.fam_chibi, NULL);
    sfRenderWindow_drawSprite(window, game->assets.play_text, NULL);
    sfRenderWindow_drawText(game->window, game->assets.title_game, NULL);
}

static void display_world(sfRenderWindow *window, game_t *game)
{
    sfVector2f scale_grass = {1.5625, 1.171875};

    if (game->change == true)
        world_init(game);
    sfRenderWindow_clear(window, sfBlack);
    sfSprite_setScale(game->assets.grass_tile, scale_grass);
    sfRenderWindow_drawSprite(game->window, game->assets.grass_tile, NULL);
}

void game_display(sfRenderWindow *window, game_t *game)
{
    sfRenderWindow_clear(game->window, sfBlack);
    if (game->scene_local == TITLE_SCREEN) {
        display_title_screen(window, game);
    }
    if (game->scene_local == EXPLORATION) {
        display_world(window, game);
    }
    sfRenderWindow_display(window);
}
