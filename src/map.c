#include <stdlib.h>
#include <stdio.h>
#include <ncurses.h>


#include "map.h"


bool checkLegalMove(int y, int x, char map[][MAP_COLS]) 
{
    if(map[y][x] == FLOOR)
    {
        return true;
    } 
    return false;
}

void printMap(char map[MAP_ROWS][MAP_COLS], Player player)
{
    for (int i = 0; i < MAP_ROWS; i++)
    {
        for (int j = 0; j < MAP_COLS; j++)
        {
            if(i == player.yPos && j == player.xPos)
            {
                // printf("%c", PLAYER);
                mvaddch(i, j, PLAYER);
            }
            else
            {
                // printf("%c", map[i][j])
                mvaddch(i, j, map[i][j]);
            }
        }
    }
    
    
    return;
}

void fillMap(char map[MAP_ROWS][MAP_COLS])
{
    for (int i = 0; i < MAP_ROWS; i++)
    {
        for (int j = 0; j < MAP_COLS; j++)
        {
            if(i == 0 || i == MAP_ROWS-1 || j == 0 || j == MAP_COLS-1)
            {
                map[i][j] = WALL;
            }
            else 
            {
                map[i][j] = FLOOR;
            } 
        }
        
    }
    
}