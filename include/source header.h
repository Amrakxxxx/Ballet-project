/*
** EPITECH PROJECT, 2026
** source header
** File description:
** game header
*/

#ifndef BALLET_H
    #define BALLET_H

//Macros
    #define WIDTH_S 800
    #define HEIGHT_S 600

//Librairies
    #include <stdio.h>
    #include <stdlib.h>
    #include <stdbool.h>
    #include <time.h>

//CSFML imports
    #include <CSFML/Graphics.h>
    #include <CSFML/System.h>
    #include <CSFML/Audio.h>

//Structures
//Scenes
typedef enum scenes_s {
    TITLE_SCREEN,
    EXPLORATION,
    COMBAT,
    BAR_SHOP
} scenes_t ;

//Assets
typedef struct assets_s {
    sfTexture *play_text_t;
    sfTexture *fam_chibi_t;
    sfTexture *grass_tile_t;
    sfSprite *fam_chibi;
    sfSprite *play_text;
    sfSprite *grass_tile;
    sfFont *font;
    sfText *title_game;
} assets_t;

//Game strcuture
typedef struct game_s {
    scenes_t scene_local;
    assets_t assets;
    sfRenderWindow *window;
    bool change;
} game_t;

//Fonctions
//Fonctions systeme
int window_maker(game_t *game);
void game_display(sfRenderWindow *window, game_t *game);
int window_actions(sfRenderWindow *window, game_t *game);
int game_init(game_t *game);

//Fonctions d'assets loading and settings
int play_text_init(game_t *game);
int fam_img_init(game_t *game);
int title_init(game_t *game);
void title_screen_destroy_assets(game_t *game);
int world_init(game_t *game);

#endif /* !BALLET_H */
