#pragma once

#include<string>

class Day
{
public:
	Day();
	virtual ~Day() = 0;

	virtual void SolvePuzzle(const std::string& puzzleInput) = 0;
};

