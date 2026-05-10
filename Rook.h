#ifndef ROOK_H
#define ROOK_H

#include "Piece.h"

class Rook : public Piece {
public:
    Rook(bool w);

    bool isValidMove(
        int sr, int sc,
        int er, int ec,
        Piece* board[8][8]
    ) override;
};

#endif