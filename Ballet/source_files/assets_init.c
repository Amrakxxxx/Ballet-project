/*
** Ballet
** Assets init
*/

#include "../include/source header.h"

//==================//
// Text -> texture  //
//  Img -> image    //
//==================//

int play_text_init(game_t *game)
{
    sfVector2f scale_4 = {4, 4};
    sfVector2f center = {WIDTH_S / 2, HEIGHT_S / 2};
    sfFloatRect bounds;
    sfVector2f origin;

    game->assets.play_text_t = sfTexture_createFromFile("Assets/Play text.png", NULL);
    if (game->assets.play_text_t == NULL)
        return (84);
    game->assets.play_text = sfSprite_create(game->assets.play_text_t);
    if (game->assets.play_text == NULL)
        return (84);
    bounds = sfSprite_getLocalBounds(game->assets.play_text);
    origin.x = bounds.size.x / 2;
    origin.y = bounds.size.y / 1;
    sfSprite_setOrigin(game->assets.play_text, origin);
    sfSprite_setScale(game->assets.play_text, scale_4);
    sfSprite_setPosition(game->assets.play_text, center);
    return (0);
}

int fam_img_init(game_t *game)
{
    game->assets.fam_chibi_t = sfTexture_createFromFile("Assets/Fam_chibi1.png", NULL);
    if (game->assets.fam_chibi_t == NULL)
        return (84);
    game->assets.fam_chibi = sfSprite_create(game->assets.fam_chibi_t);
    if (game->assets.fam_chibi == NULL)
        return (84);
    return (0);
}

//Init the title of the game
int title_init(game_t *game)
{
    sfFloatRect bounds;
    sfVector2f origin;
    sfVector2f pos = {WIDTH_S / 2, 60};

    game->assets.font = sfFont_createFromFile("Assets/Font/GalaferaMedium.ttf");
    if (game->assets.font == NULL)
        return (84);
    game->assets.title_game = sfText_create(game->assets.font);
    if (game->assets.title_game == NULL)
        return (84);
    sfText_setFillColor(game->assets.title_game, sfBlack);
    sfText_setCharacterSize(game->assets.title_game, 56);
    sfText_setString(game->assets.title_game, "Ballet");
    bounds = sfText_getLocalBounds(game->assets.title_game);
    origin.x = bounds.position.x + bounds.size.x / 2;
    origin.y = bounds.position.y + bounds.size.y / 2;
    sfText_setOrigin(game->assets.title_game, origin);
    sfText_setPosition(game->assets.title_game, pos);
    return (0);
}
