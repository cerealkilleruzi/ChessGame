#ifndef BISHOP_H
#define BISHOP_H

#include "Piece.h"

class Bishop : public Piece {
public:
    Bishop(bool w);

    bool isValidMove(
        int sr, int sc,
        int er, int ec,
        Piece* board[8][8]
    ) override;
};

#endif