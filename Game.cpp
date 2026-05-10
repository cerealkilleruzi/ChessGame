#include <iostream>
#include <string>

using namespace std;

#include "Game.h"

Game::Game() {

    whiteTurn = true;
}

void Game::play() {

    while (true) {

        board.display();

        cout
            << (whiteTurn ? "White" : "Black")
            << "'s move: ";

        string from;
        string to;

        cin >> from >> to;

        int sr = 8 - (from[1] - '0');
        int sc = from[0] - 'a';

        int er = 8 - (to[1] - '0');
        int ec = to[0] - 'a';

        if (
            sr < 0 || sr > 7
            ||
            sc < 0 || sc > 7
            ||
            er < 0 || er > 7
            ||
            ec < 0 || ec > 7
            ) {

            cout << "Invalid coordinates!\n";
            continue;
        }

        if (board.getPiece(sr, sc) == nullptr) {

            cout << "No piece there!\n";
            continue;
        }

        if (
            board.getPiece(sr, sc)->isWhite()
            !=
            whiteTurn
            ) {

            cout << "Wrong piece!\n";
            continue;
        }

        if (
            board.movePiece(
                sr, sc,
                er, ec
            )
            ) {

            if (!board.kingExists(true)) {

                board.display();

                cout << "Black wins!\n";
                break;
            }

            if (!board.kingExists(false)) {

                board.display();

                cout << "White wins!\n";
                break;
            }

            whiteTurn = !whiteTurn;
        }

        else {

            cout << "Invalid move!\n";
        }
    }
}