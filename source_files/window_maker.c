/*
** Ballet
** Window creater
*/

#include "../include/source header.h"

int window_maker(game_t *game)
{
    sfVideoMode mode = {{WIDTH_S, HEIGHT_S}, 32};

    game->window = sfRenderWindow_create(mode, "Ballet", sfResize |
        sfClose, sfWindowed, NULL);
    sfRenderWindow_setFramerateLimit(game->window, 30);
    if (game_init(game) == 84)
        return (84);
    while (sfRenderWindow_isOpen(game->window)) {
        window_actions(game->window, game);
        game_display(game->window, game);
        if (game->scene_local == EXPLORATION && game->change == true) {
            title_screen_destroy_assets(game);
            game->change = false;
        }
    }
    sfRenderWindow_destroy(game->window);
    return (0);
}
