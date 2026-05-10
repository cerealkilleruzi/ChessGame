#ifndef PIECE_H
#define PIECE_H

class Piece {
protected:
	bool white;
	char symbol;

public:
	Piece(bool w, char s);
	virtual bool isValidMove(
		int sr, int sc, int er, int ec, Piece* board[8][8]
	) = 0;
	bool isWhite();
	char getSymbol();
	virtual ~Piece();
};
#endif