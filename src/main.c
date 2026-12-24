#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <ncurses.h>

#include "map.h"
#include "player.h"

void movePlayer(char input, char map[][MAP_COLS], Player *player)
{
    switch (tolower(input))
    {
    case 'w':
        if(checkLegalMove(player->yPos-1, player->xPos, map) == 1)
        {
            player->yPos--;
        }
        break;
    case 's':
        if(checkLegalMove(player->yPos+1, player->xPos, map) == 1)
        {
            player->yPos++;
        }
        break;
    case 'd':
        if(checkLegalMove(player->yPos, player->xPos+1, map) == 1)
        {
            player->xPos++;
        }
        break;
    case 'a':
        if(checkLegalMove(player->yPos, player->xPos-1, map) == 1)
        {
            player->xPos--;
        }
        break;
    default:
        break;
    }
}

int main(void) 
{
    char map[MAP_ROWS][MAP_COLS] = {0};

    Player player = initPlayerPos();

    char keyboard;
    fillMap(map);

    initscr();
    cbreak();
    noecho();
    
    while(1)
    {        
        erase(); //clearing buffer
        printMap(map, player);
        refresh(); //"painting" the stored buffer
        keyboard = getch();
        if(keyboard == 'q')
        {
            break;
        }
        movePlayer(keyboard, map, &player);
    }
    


    endwin();   
    return 0;
}