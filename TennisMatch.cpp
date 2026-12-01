#include "TennisMatch.h"
#include <iostream>

TennisMatch::TennisMatch()
	: mPlayer1Games(0), mPlayer2Games(0),
	  mPlayer1Sets(0), mPlayer2Sets(0)
{
}

void TennisMatch::scorePoint(const int& player)
{
	if (getWinner() != 0 || (player != 1 && player != 2))
	{
		return;
	}

	mGame.scorePoint(player);

	int gameWinner = mGame.getWinner();

	if (gameWinner != 0)
	{
		mGameHistory.push_back(gameWinner);

		if (gameWinner == 1)
		{
			mPlayer1Games++;
		}
		else
		{
			mPlayer2Games++;
		}

		mGame.reset();

		if (mPlayer1Games >= 6)
		{
			mPlayer1Sets++;
			mPlayer1Games = 0;
			mPlayer2Games = 0;
		}
		else if (mPlayer2Games >= 6)
		{
			mPlayer2Sets++;
			mPlayer1Games = 0;
			mPlayer2Games = 0;
		}
	}
}

void TennisMatch::displayScore() const
{
	std::cout << "\n--- CURRENT SCORE ---\n";

	std::cout << "Sets:  "
	          << mPlayer1Sets << " - "
	          << mPlayer2Sets << std::endl;

	std::cout << "Games: "
	          << mPlayer1Games << " - "
	          << mPlayer2Games << std::endl;

	mGame.displayScore();

	std::cout << "---------------------\n";
}

int TennisMatch::getWinner() const
{
	if (mPlayer1Sets >= 2)
	{
		return 1;
	}
	else if (mPlayer2Sets >= 2)
	{
		return 2;
	}

	return 0;
}
