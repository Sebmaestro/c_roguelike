#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <ncurses.h>
#include <time.h>

#include "map.h"
#include "player.h"
#include "config.h"


int main(void) 
{
    srand(time(NULL));
    char map[MAP_ROWS][MAP_COLS] = {0};

    Player player = initPlayerPos();

    int keyboard;
    initMap(map);

    initscr();
    curs_set(0);
    cbreak();
    noecho();
    keypad(stdscr, TRUE);
    
    while(1)
    {        
        erase(); //clearing buffer
        printMap(map, player);
        randomizeMap(map);
        // mvaddch(8, 18, '>');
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