/*
** Ballet
** world init and loading
*/

#include "../include/source header.h"

int world_init(game_t *game)
{
    game->assets.grass_tile_t = sfTexture_createFromFile("Assets/grass_tile.png", NULL);
    if (game->assets.grass_tile_t == NULL)
        return (84);
    game->assets.grass_tile = sfSprite_create(game->assets.grass_tile_t);
    if (game->assets.grass_tile == NULL)
        return (84);
    return (84);
}