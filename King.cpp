#include "King.h"
#include <cmath>

King::King(bool w)
    : Piece(w, w ? 'K' : 'k') {
}

bool King::isValidMove(
    int sr, int sc,
    int er, int ec,
    Piece* board[8][8]
) {

    int rowDiff = abs(er - sr);
    int colDiff = abs(ec - sc);

    if (rowDiff <= 1 && colDiff <= 1)
        return true;

    return false;
}