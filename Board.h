#ifndef BOARD_H
#define BOARD_H

#include "Piece.h"

class Board {
private:
    Piece* grid[8][8];

public:
    Board();

    ~Board();

    void display();

    bool movePiece(
        int sr, int sc,
        int er, int ec
    );

    Piece* getPiece(int r, int c);

    bool kingExists(bool white);
};

#endif