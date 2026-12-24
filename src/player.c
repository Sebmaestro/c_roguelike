#include <ctype.h>
#include <ncurses.h>

#include "player.h"
#include "map.h"
#include "config.h"

Player initPlayerPos(void)
{
    Player player = 
    {
        .xPos = 5,
        .yPos = 5
    };

    return player;
}

void movePlayer(int input, char map[][MAP_COLS], Player *player)
{
    switch (input)
    {
    case 'w':
    case KEY_UP:
        if(checkLegalMove(player->yPos-1, player->xPos, map) == 1)
        {
            player->yPos--;
        }
        break;
    case 's':
    case KEY_DOWN:
        if(checkLegalMove(player->yPos+1, player->xPos, map) == 1)
        {
            player->yPos++;
        }
        break;
    case 'd':
    case KEY_RIGHT:
        if(checkLegalMove(player->yPos, player->xPos+1, map) == 1)
        {
            player->xPos++;
        }
        break;
    case 'a':
    case KEY_LEFT:
        if(checkLegalMove(player->yPos, player->xPos-1, map) == 1)
        {
            player->xPos--;
        }
        break;
    default:
        break;
    }
}
