#include "Rook.h"

Rook::Rook(bool w)
    : Piece(w, w ? 'R' : 'r') {
}

bool Rook::isValidMove(
    int sr, int sc,
    int er, int ec,
    Piece* board[8][8]
) {

    if (sr != er && sc != ec)
        return false;

    if (sr == er) {

        int step = (ec > sc) ? 1 : -1;

        for (int c = sc + step; c != ec; c += step) {

            if (board[sr][c] != nullptr)
                return false;
        }
    }

    else {

        int step = (er > sr) ? 1 : -1;

        for (int r = sr + step; r != er; r += step) {

            if (board[r][sc] != nullptr)
                return false;
        }
    }

    return true;
}