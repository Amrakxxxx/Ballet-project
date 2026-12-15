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
    sfTexture *manif_t;
    sfSprite *manif;
} assets_t;

//Game strcuture
typedef struct game_s {
    scenes_t scene_local;
    assets_t assets;
    sfRenderWindow *window;
} game_t;

//Fonctions
int window_maker(game_t *game);
void game_display(sfRenderWindow *window, game_t *game);
int window_actions(sfRenderWindow *window, game_t *game);

#endif /* !BALLET_H */
