#include <iostream>
#include "Day1.h"



#include "../Algorithms_AOC/Algorithms_AOC.h"


void Day1::SolvePuzzle(const std::string& puzzleInput)
{
	auto convertedInput = algorithms_aoc::StringToVector<long>(puzzleInput, '\n');
	
	if (convertedInput.empty())
	{
		std::cerr<<"Puzzle Parse to vector<long> failed\n";
		return;
	}
	else
	{
		std::cout<<"Puzzle Parse to vector<long> successful\n";
	}
	std::span<const long> spanView = std::span(convertedInput);
	auto Top3Numbers = algorithms_aoc::GetMostCommonNumbers<3>(spanView);
	
	if (Top3Numbers.empty() || Top3Numbers.size() <3)
	{
		std::cerr<<"Found only: << " << Top3Numbers.size() << " numbers in puzzle input\n";
		return;
	}
	else
	{
		std::cout<<"Top 3 numbers in puzzle input are: "<<Top3Numbers[0] << ' ' << Top3Numbers[1] << ' ' << Top3Numbers[2]<<'\n';
	}

	long long result = static_cast<long long> (Top3Numbers[0]) * static_cast<long long> (Top3Numbers[1]) * static_cast<long long> (Top3Numbers[2]);

	std::cout<<"Multiplying them gives: " << result << '\n';
	
}
