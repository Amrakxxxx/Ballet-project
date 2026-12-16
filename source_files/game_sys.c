/*
** Ballet
** whole game system and scenes
*/

#include "../include/source header.h"

//Take actions while taking scenes and window conditions into account
int window_actions(sfRenderWindow *window, game_t *game)
{
    sfEvent event;

    while (sfRenderWindow_pollEvent(window, &event)) {
        if (event.type == sfEvtClosed)
            sfRenderWindow_close(game->window);
        if ((event.type == sfEvtKeyPressed && event.key.code == sfKeyEscape)
        && game->scene_local == TITLE_SCREEN) {
            sfRenderWindow_close(window);
        }
        if (event.type == sfEvtKeyPressed && event.key.code == sfKeyEnter) {
            game->scene_local = EXPLORATION;
            game->change = true;
        }
    }
    return (0);
}

void title_screen_destroy_assets(game_t *game)
{
    sfSprite_destroy(game->assets.play_text);
    sfSprite_destroy(game->assets.fam_chibi);
    sfTexture_destroy(game->assets.play_text_t);
    sfTexture_destroy(game->assets.fam_chibi_t);
}

int game_init(game_t *game)
{
    if (play_text_init(game) == 84)
        return (84);
    if (fam_img_init(game) == 84)
        return (84);
    if (title_init(game) == 84)
        return (84);
    return (0);
}
