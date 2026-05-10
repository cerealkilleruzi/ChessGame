#include "Pawn.h"
#include <cmath>

Pawn::Pawn(bool w)
    : Piece(w, w ? 'P' : 'p') {
}

bool Pawn::isValidMove(
    int sr, int sc,
    int er, int ec,
    Piece* board[8][8]
) {

    int dir = white ? -1 : 1;

    if (sc == ec && board[er][ec] == nullptr) {

        if (er == sr + dir)
            return true;

        if (
            ((white && sr == 6) ||
                (!white && sr == 1))
            &&
            er == sr + 2 * dir
            &&
            board[sr + dir][sc] == nullptr
            )
            return true;
    }

    if (
        abs(ec - sc) == 1
        &&
        er == sr + dir
        &&
        board[er][ec] != nullptr
        &&
        board[er][ec]->isWhite() != white
        )
        return true;

    return false;
}