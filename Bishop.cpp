#include "Bishop.h"
#include <cmath>

Bishop::Bishop(bool w)
    : Piece(w, w ? 'B' : 'b') {
}

bool Bishop::isValidMove(
    int sr, int sc,
    int er, int ec,
    Piece* board[8][8]
) {

    if (abs(er - sr) != abs(ec - sc))
        return false;

    int rowStep = (er > sr) ? 1 : -1;
    int colStep = (ec > sc) ? 1 : -1;

    int r = sr + rowStep;
    int c = sc + colStep;

    while (r != er && c != ec) {

        if (board[r][c] != nullptr)
            return false;

        r += rowStep;
        c += colStep;
    }

    return true;
}