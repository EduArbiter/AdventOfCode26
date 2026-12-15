#include <iostream>
#include "Day1.h"



#include "../Algorithms_AOC/Algorithms_AOC.h"


void Day1::SolvePuzzle(const std::string& puzzleInput)
{
	auto convertedInput = algorithms_aoc::StringToVector<long>(puzzleInput, '\n');
	
	if (convertedInput.empty())
	{
		std::cerr<<"Puzzle Parse to String vector failed\n";
	}
	else
	{
		std::cout<<"Puzzle Parse to String vector successful\n";
	}
}
