#ifndef PLAYER_H
#define PLAYER_H

#include "config.h"

typedef struct {
    int xPos;
    int yPos;
    
} Player;


Player initPlayerPos(void);
void movePlayer(int input, char map[][MAP_COLS], Player *player);

#endif