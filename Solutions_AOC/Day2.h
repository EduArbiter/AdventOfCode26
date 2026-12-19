#pragma once

#pragma once

#include"../Common/FileParser/Include/FileParser.h"
#include"../Daytemplate/Day.h"

#include<array>

class Day2 : public Day
{
public:
    Day2() = default;
    ~Day2() override = default;
	
	static constexpr std::array letters{
		'r','o','y','g','b','v'
	};

    static constexpr int IndexOfLetterInLetters(const char letter);

    static int TravelTo(const char target, const char current);

    static std::string OptimisePath(const std::string& input);

    void SolvePuzzle(const std::string& puzzleInput) override;
	 
private:

};