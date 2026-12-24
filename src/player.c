#include <ctype.h>
#include "player.h"
#include "map.h"

Player initPlayerPos(void)
{
    Player player = 
    {
        .xPos = 5,
        .yPos = 5
    };

    return player;
}
