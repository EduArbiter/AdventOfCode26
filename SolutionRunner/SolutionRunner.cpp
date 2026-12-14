

#include <iostream>
#include<memory>
#include<array>
#include<string_view>

#include"../Day1/Day1.h"



inline std::string FileNameForDay(int day)
{
	std::stringstream ss;
	ss << "Day" << day << "Input.txt";

	return ss.str();
}

inline std::unique_ptr<Day> GetDay(int dayNum)
{
	switch (dayNum)
	{
	case 1:
		return std::make_unique<Day1>();
	default:
		return std::unique_ptr<Day>();
		break;
	}
}


int main()
{
	
	constexpr int currentDayNum = 1;

	std::unique_ptr<Day> currentDay = std::make_unique<Day1>();

	FileParser parser{};

	if (parser.HandleFile(FileNameForDay(currentDayNum)))
	{
		currentDay->SolvePuzzle(parser.FileContents());
	}



	//currentDay->SolvePuzzle();

	std::cout << "\nPress any key to continue";
	std::cin.get();
}