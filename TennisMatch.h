#ifndef TENNISMATCH_H
#define TENNISMATCH_H

#include "TennisGame.h"
#include <vector>

class TennisMatch
{
public:
	TennisMatch();

	void scorePoint(const int& player);
	void displayScore() const;
	int getWinner() const;

private:
	TennisGame mGame;

	int mPlayer1Games;
	int mPlayer2Games;
	int mPlayer1Sets;
	int mPlayer2Sets;

	std::vector<int> mGameHistory;
};

#endif

