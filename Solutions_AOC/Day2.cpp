#include "day2.h"

#include "../Algorithms_AOC/Algorithms_AOC.h"

constexpr std::array letters{
    'r','o','y','g','b','v'
};

static int TravelTo(char target, char current)
{    
    
    auto start = 
        std::ranges::find(
        letters, 
        current);
    //std::cout<<"Test: Starting at letter: "<<target<<" iterator says: "<<*start<<'\n';
    int distance = 0;
    auto it = start;
    while (true)
    {
        ++it;
        ++distance;
        if (it == letters.end())
        {
            it = letters.begin();
        }
        if (*it == target)
        {
            return distance;
        }
    }
}

void Day2::SolvePuzzle(const std::string& puzzleInput)
{
    long totalDistance = 0;
    char current = 'r';
    for (size_t i = 0; i < puzzleInput.size(); ++i)
    {
        int newDist = TravelTo(puzzleInput[i], current);
        std::cout<<"Travelled " << newDist << " spaces from " << current << " to " << puzzleInput[i]<<'\n';
        current = puzzleInput[i];
        totalDistance+= newDist;
        std::cout<<"Current Distance Traveled: "<<totalDistance<<'\n';
        
    }
    
    std::cout<<"Final Distance Traveled: "<<totalDistance<<'\n';
    
}
