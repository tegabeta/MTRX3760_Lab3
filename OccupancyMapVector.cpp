// OccupancyMap_Vector.cpp
//
// Vector class for an occupancy map
//
// Initial revision: 500505234, 2023

#include "OccupancyMapVector.h"

#include <iostream>
#include <string>
#include <utility>        // std::pair
#include <vector>
#include <chrono>         // for measuring duration of function call
#include <fstream>        // ifstream

//----------------------------------------------------------------------------------------------------------
// Vector class for an occupancy map
std::string COccupancyMapVector::GetNameOfApproach()
{
    return "Vector-Based Approach";
};

void COccupancyMapVector::AddOccupiedLocation(std::pair<int,int> Location)
{
    // Implement the logic to add an occupied location to the vector-based map
    // Make sure the vector is appropriately sized to accommodate the location
    // and mark it as occupied.
    int x = Location.first;
    int y = Location.second;

    // Resize the vector if necessary
    if (x >= myMap.size() || y >= myMap[x].size())
    {
        ResizeMap(x, y);
    }

    myMap[x][y] = true; // Mark the location as occupied
};

bool COccupancyMapVector::CheckIsOccupied( std::pair<int,int> Location )
{   
    // Implement the logic to check if a location is occupied using the vector-based map
    int x = Location.first;
    int y = Location.second;

    // Check if the location is within the map bounds
    if (x < 0 || y < 0 || x >= myMap.size() || y >= myMap[x].size())
    {
        return false; // Out of bounds locations are considered unoccupied
    }

    return myMap[x][y]; // Check if the location is marked as occupied

};

