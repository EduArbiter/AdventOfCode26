#include "day2.h"

#include "../Algorithms_AOC/Algorithms_AOC.h"


constexpr int Day2::IndexOfLetterInLetters(const char letter)
{
    switch (letter)
    {
    case 'o': return 0;
    case 'y': return 1;
    case 'g': return 2;
    case 'b': return 3;
    case 'v': return 4;
    case 'r': return 5;
    default: return -1;
    }
}

 int Day2::TravelTo(const char target, const char current)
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

 std::string Day2::OptimisePath(const std::string& input)
 {
     auto path{input};

     std::ranges::sort(path, [](const char a, const char b)->bool
     {
         int aIndex = IndexOfLetterInLetters(a);
         int bIndex = IndexOfLetterInLetters(b);
    
         return aIndex >= bIndex;
     });
    
     return path;
 }
 

void Day2::SolvePuzzle(const std::string& puzzleInput)
{
    long totalDistance = 0;
    char current = 'r';

    auto optimisedPath = OptimisePath(puzzleInput);
    
    std::cout<<optimisedPath<<std::endl;
    
    for (size_t i = 0; i < optimisedPath.size(); ++i)
    {
        int newDist = TravelTo(optimisedPath[i], current);
        std::cout<<"Travelled " << newDist << " spaces from " << current << " to " << optimisedPath[i]<<'\n';
        current = optimisedPath[i];
        totalDistance+= newDist;
        std::cout<<"Current Distance Traveled: "<<totalDistance<<'\n';
        
    }
    
    std::cout<<"Final Distance Traveled: "<<totalDistance<<'\n';
    
}
