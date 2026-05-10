#ifndef QUEEN_H
#define QUEEN_H

#include "Piece.h"

class Queen : public Piece {
public:
    Queen(bool w);

    bool isValidMove(
        int sr, int sc,
        int er, int ec,
        Piece* board[8][8]
    ) override;
};

#endif