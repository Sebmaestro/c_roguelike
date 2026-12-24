#ifndef MAP_H
#define MAP_H

#include <stdbool.h>
#include "player.h"

#define MAP_ROWS 10
#define MAP_COLS 10
#define WALL '#'
#define FLOOR '.'
#define PLAYER '@'

bool checkLegalMove(int y, int x, char map[][MAP_COLS]);
void printMap(char map[MAP_ROWS][MAP_COLS], Player player);
void fillMap(char map[MAP_ROWS][MAP_COLS]);

#endif