/*
** Ballet
** whole game system and scenes
*/

#include "../include/source header.h"

int game_init(game_t *game)
{
    sfVector2f scale_2 = {2, 2};

    game->assets.manif_t = sfTexture_createFromFile("Assets/manif_random.jpg", NULL);
    if (game->assets.manif_t == NULL)
        return (84);
    game->assets.manif = sfSprite_create(game->assets.manif_t);
    if (game->assets.manif == NULL)
        return (84);
    sfSprite_setScale(game->assets.manif, scale_2);
    return (0);
}

//Take actions while taking scenes and window conditions into account
int window_actions(sfRenderWindow *window, game_t *game)
{
    sfEvent event;

    while (sfRenderWindow_pollEvent(window, &event)) {
        if (((event.type == sfEvtKeyPressed && event.key.code == sfKeyEscape)
        || event.type == sfEvtClosed)
        && game->scene_local == TITLE_SCREEN) {
            sfRenderWindow_close(window);
        }
        if (event.type == sfEvtKeyPressed && event.key.code == sfKeyEnter)
            game->scene_local = EXPLORATION;
    }
    return (0);
}
