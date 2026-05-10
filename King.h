#ifndef KING_H
#define KING_H

#include "Piece.h"

class King : public Piece {
public:
    King(bool w);

    bool isValidMove(
        int sr, int sc,
        int er, int ec,
        Piece* board[8][8]
    ) override;
};

#endif