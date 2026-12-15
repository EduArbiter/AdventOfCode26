#pragma once

#include<string>

class Day
{
public:
	Day() = default;

	virtual ~Day() = default;

	virtual void SolvePuzzle(const std::string& puzzleInput);
};

