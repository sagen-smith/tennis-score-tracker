#include "TennisMatch.h"
#include <iostream>

int main()
{
	TennisMatch match;
	int player;

	std::cout << "Welcome to Tennis Score Tracker!\n";
	std::cout << "Enter 1 or 2 to award a point.\n";

	while (match.getWinner() == 0)
	{
		match.displayScore();

		std::cout << "\nWho won the point? (1 or 2): ";
		std::cin >> player;

		if (!std::cin)
		{
			std::cout << "Invalid input. Ending program.\n";
			return 1;
		}

		if (player == 1 || player == 2)
		{
			match.scorePoint(player);
		}
		else
		{
			std::cout << "Please enter 1 or 2.\n";
		}
	}

	match.displayScore();

	std::cout << "\nPlayer " << match.getWinner()
	          << " wins the match!\n";

	return 0;
}
