#include "Queen.h"
#include <cmath>

Queen::Queen(bool w)
    : Piece(w, w ? 'Q' : 'q') {
}

bool Queen::isValidMove(
    int sr, int sc,
    int er, int ec,
    Piece* board[8][8]
) {

    if (sr == er || sc == ec) {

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

    if (abs(er - sr) == abs(ec - sc)) {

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

    return false;
}