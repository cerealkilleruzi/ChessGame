#ifndef PAWN_H
#define PAWN_H

#include "Piece.h"

class Pawn : public Piece {
public:
	Pawn(bool w);

	bool isValidMove(
		int sr, int sc, int er, int ec, Piece* board[8][8]
	) override;
};
#endif