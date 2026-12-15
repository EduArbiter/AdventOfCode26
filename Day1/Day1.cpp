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
	auto Top3Numbers = algorithms_aoc::GetTFrequencyNumbers<3>(spanView);
	
	if (Top3Numbers.empty() || Top3Numbers.size() <3)
	{
		std::cerr<<"Found only: << " << Top3Numbers.size() << " numbers in puzzle input\n";
		return;
	}
	else
	{
		std::cout<<"Top 3 numbers in puzzle input are: "<<Top3Numbers[0] << ' ' << Top3Numbers[1] << ' ' << Top3Numbers[2]<<'\n';
	}


	
	auto Bottom3Numbers = algorithms_aoc::GetTFrequencyNumbers<3, false, true>(spanView);

	if (Bottom3Numbers.empty() || Top3Numbers.size() <3)
	{
		std::cerr<<"Found only: << " << Top3Numbers.size() << " numbers in puzzle input\n";
		return;
	}
	else
	{
		
	std::cout<<"Bottom 3 numbers in puzzle input are: "<< Bottom3Numbers[0] << ' ' << Bottom3Numbers[1] << ' ' << Bottom3Numbers[2]<<'\n';
	}
	
	long long top3Result = static_cast<long long> (Top3Numbers[0]) * static_cast<long long> (Top3Numbers[1]) * static_cast<long long> (Top3Numbers[2]);
	long long bottom3Result = static_cast<long long> (Bottom3Numbers[0]) * static_cast<long long> (Bottom3Numbers[1]) * static_cast<long long> (Bottom3Numbers[2]);
	std::cout<<"Multiplying the top 3 gives: " << top3Result << '\n'
	<< "Multiplying the bottom 3 gives: " << bottom3Result << '\n';
	
}
