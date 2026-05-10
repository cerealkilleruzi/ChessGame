#include "Knight.h"
#include <cmath>

Knight::Knight(bool w)
    : Piece(w, w ? 'N' : 'n') {
}

bool Knight::isValidMove(
    int sr, int sc,
    int er, int ec,
    Piece* board[8][8]
) {

    int rowDiff = abs(er - sr);
    int colDiff = abs(ec - sc);

    if (
        (rowDiff == 2 && colDiff == 1)
        ||
        (rowDiff == 1 && colDiff == 2)
        )
        return true;

    return false;
}