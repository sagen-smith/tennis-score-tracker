#include "TennisGame.h"
#include <iostream>

TennisGame::TennisGame()
	: mPlayer1Points(0), mPlayer2Points(0)
{
}

void TennisGame::scorePoint(const int& player)
{
	if (player == 1)
	{
		mPlayer1Points++;
	}
	else if (player == 2)
	{
		mPlayer2Points++;
	}
}

int TennisGame::getWinner() const
{
	if (mPlayer1Points >= 4)
	{
		return 1;
	}
	else if (mPlayer2Points >= 4)
	{
		return 2;
	}

	return 0;
}

void TennisGame::reset()
{
	mPlayer1Points = 0;
	mPlayer2Points = 0;
}

void TennisGame::displayScore() const
{
	const int scores[] = {0, 15, 30, 40};

	int player1 = mPlayer1Points;
	int player2 = mPlayer2Points;

	if (player1 > 3)
	{
		player1 = 3;
	}

	if (player2 > 3)
	{
		player2 = 3;
	}

	std::cout << "Points: "
	          << scores[player1] << " - "
	          << scores[player2] << std::endl;
}
