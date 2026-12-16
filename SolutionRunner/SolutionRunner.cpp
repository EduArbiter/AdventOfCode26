

#include <iostream>
#include<memory>
#include<array>
#include<string_view>

#include"../Solutions_AOC/Solutions_AOC.h"


static inline std::string FileNameForDay(int day)
{
	std::stringstream ss{};
	ss << "Day" << day << "Input.txt";

	return ss.str();
}

static inline std::unique_ptr<Day> GetDay(int dayNum)
{
	switch (dayNum)
	{
	case 1:
		return std::make_unique<Day1>();
	case 2:
		return std::make_unique<Day2>();
	default:
		return std::make_unique<Day>();
	}
}


int main()
{
	
	constexpr int currentDayNum = 2;

	std::unique_ptr<Day> currentDay = GetDay(currentDayNum);

	FileParser parser{};

	if (parser.HandleFile(FileNameForDay(currentDayNum)))
	{
		std::cout<<parser.FileContents()<<std::endl;
		
		currentDay->SolvePuzzle(parser.FileContents());
	}


	std::cout << "\nPress enter to continue\n";
	std::cin.get();
}