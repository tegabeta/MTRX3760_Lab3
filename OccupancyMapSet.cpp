// OccupancyMap_Set.cpp
//
// Set class for an occupancy map
//
// Initial revision: 500505234, 2023

#include "OccupancyMapSet.h"

#include <iostream>
#include <string>
#include <utility>        // std::pair
#include <vector>
#include <chrono>         // for measuring duration of function call
#include <fstream>        // ifstream

//----------------------------------------------------------------------------------------------------------
// Vector class for an occupancy map
std::string COccupancyMapSet::GetNameOfApproach()
{
    return "Set-Based Approach";
};

void COccupancyMapSet::AddOccupiedLocation(std::pair<int,int> Location)
{
    occupiedLocations.insert(Location);
};

bool COccupancyMapSet::CheckIsOccupied( std::pair<int,int> Location )
{
    return occupiedLocations.find(Location) != occupiedLocations.end();
};
