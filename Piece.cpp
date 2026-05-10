#include "Piece.h"

Piece::Piece(bool w, char s) {
    white = w;
    symbol = s;
}

bool Piece::isWhite() {
    return white;
}

char Piece::getSymbol() {
    return symbol;
}

Piece::~Piece() {}