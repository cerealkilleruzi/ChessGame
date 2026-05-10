#ifndef GAME_H
#define GAME_H

#include "Board.h"

class Game {
private:
    Board board;
    bool whiteTurn;

public:
    Game();

    void play();
};

#endif