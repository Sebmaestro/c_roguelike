#ifndef MAP_H
#define MAP_H

#include <stdbool.h>
#include "player.h"
#include "config.h"

bool checkLegalMove(int y, int x, char map[][MAP_COLS]);
void printMap(char map[MAP_ROWS][MAP_COLS], Player player);
void initMap(char map[MAP_ROWS][MAP_COLS]);
void randomizeMap(char map[][MAP_COLS]);

#endif