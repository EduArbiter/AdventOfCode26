#pragma once

#include"../Common/FileParser/Include/FileParser.h"
#include"../Daytemplate/Day.h"

class Day1 : public Day
{
public:
	Day1() = default;
	virtual ~Day1() override = default;

	virtual void SolvePuzzle(const std::string& puzzleInput) override;
	 
private:

};