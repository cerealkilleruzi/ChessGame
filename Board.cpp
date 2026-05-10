#include <iostream>
using namespace std;

#include "Board.h"

#include "Pawn.h"
#include "Rook.h"
#include "Knight.h"
#include "Bishop.h"
#include "Queen.h"
#include "King.h"

Board::Board() {

    for (int i = 0; i < 8; i++) {

        for (int j = 0; j < 8; j++) {

            grid[i][j] = nullptr;
        }
    }

    for (int i = 0; i < 8; i++) {

        grid[1][i] = new Pawn(false);
        grid[6][i] = new Pawn(true);
    }

    grid[0][0] = new Rook(false);
    grid[0][7] = new Rook(false);

    grid[7][0] = new Rook(true);
    grid[7][7] = new Rook(true);

    grid[0][1] = new Knight(false);
    grid[0][6] = new Knight(false);

    grid[7][1] = new Knight(true);
    grid[7][6] = new Knight(true);

    grid[0][2] = new Bishop(false);
    grid[0][5] = new Bishop(false);

    grid[7][2] = new Bishop(true);
    grid[7][5] = new Bishop(true);

    grid[0][3] = new Queen(false);
    grid[7][3] = new Queen(true);

    grid[0][4] = new King(false);
    grid[7][4] = new King(true);
}

Board::~Board() {

    for (int i = 0; i < 8; i++) {

        for (int j = 0; j < 8; j++) {

            delete grid[i][j];
        }
    }
}

void Board::display() {

    cout << endl;

    for (int i = 0; i < 8; i++) {

        cout << 8 - i << " ";

        for (int j = 0; j < 8; j++) {

            if (grid[i][j] != nullptr)
                cout << grid[i][j]->getSymbol() << " ";
            else
                cout << ". ";
        }

        cout << endl;
    }

    cout << "  a b c d e f g h\n";
    cout << endl;
}

Piece* Board::getPiece(int r, int c) {

    return grid[r][c];
}

bool Board::movePiece(
    int sr, int sc,
    int er, int ec
) {

    if (grid[sr][sc] == nullptr)
        return false;

    if (
        grid[er][ec] != nullptr
        &&
        grid[er][ec]->isWhite()
        ==
        grid[sr][sc]->isWhite()
        )
        return false;

    if (
        grid[sr][sc]->isValidMove(
            sr, sc,
            er, ec,
            grid
        )
        ) {

        delete grid[er][ec];

        grid[er][ec] = grid[sr][sc];

        grid[sr][sc] = nullptr;

        return true;
    }

    return false;
}

bool Board::kingExists(bool white) {

    for (int i = 0; i < 8; i++) {

        for (int j = 0; j < 8; j++) {

            if (grid[i][j] != nullptr) {

                King* k =
                    dynamic_cast<King*>(grid[i][j]);

                if (
                    k != nullptr
                    &&
                    k->isWhite() == white
                    )
                    return true;
            }
        }
    }

    return false;
}