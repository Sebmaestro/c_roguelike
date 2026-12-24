#include <stdlib.h>
#include <stdio.h>
#include <ncurses.h>

#include "map.h"
#include "config.h"

static int randomize(int lower, int upper)
{
    return rand() % upper + lower;
}

void randomizeMap(char map[][MAP_COLS])
{
    int colStart = randomize(2, MAP_COLS-2);
    int rowStart = randomize(2, MAP_ROWS);
    mvaddch(1, colStart, 'X');

    // for loop här för att rita väggen ända ner?
}

bool checkLegalMove(int y, int x, char map[][MAP_COLS])
{
    if (map[y][x] == FLOOR)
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
            mvaddch(i, j, map[i][j]);
        }
    }
    mvaddch(player.yPos, player.xPos, PLAYER);

    return;
}

void initMap(char map[MAP_ROWS][MAP_COLS])
{
    for (int i = 0; i < MAP_ROWS; i++)
    {
        for (int j = 0; j < MAP_COLS; j++)
        {
            if (i == 0 || i == MAP_ROWS - 1 || j == 0 || j == MAP_COLS - 1)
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
