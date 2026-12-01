#ifndef TENNISGAME_H
#define TENNISGAME_H

class TennisGame
{
public:
	TennisGame();

	void scorePoint(const int& player);
	int getWinner() const;
	void reset();
	void displayScore() const;

private:
	int mPlayer1Points;
	int mPlayer2Points;
};

#endif
