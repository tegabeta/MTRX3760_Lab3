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
    _OccupancyMapName = quote(COccupancyMapVector);
    return _OccupancyMapName;
};

void COccupancyMapVector::AddOccupiedLocation(std::pair<int,int> Location)
{

};

bool COccupancyMapVector::CheckIsOccupied( std::pair<int,int> Location )
{

};

