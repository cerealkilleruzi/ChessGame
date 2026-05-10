#ifndef KNIGHT_H
#define KNIGHT_H

#include "Piece.h"

class Knight : public Piece {
public:
    Knight(bool w);

    bool isValidMove(
        int sr, int sc,
        int er, int ec,
        Piece* board[8][8]
    ) override;
};

#endif