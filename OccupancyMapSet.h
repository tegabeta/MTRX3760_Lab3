// OccupancyMap_Set.h
//
// Set class for an occupancy map

#ifndef _OCCUPANCYMAPSET_H
#define _OCCUPANCYMAPSET_H

#include "OccupancyMapBase.h"

#include <string>
#include <utility>        // std::pair
#include <vector>
#include <set>

//----------------------------------------------------------------------------------------------------------
// Vector class for an occupancy map.

class COccupancyMapSet: public COccupancyMapBase
{
  public:
   
    // Return the name of the approach as a string, for display purposes
    std::string GetNameOfApproach();

    // Add a location observed to be occupied to the map
    void AddOccupiedLocation(std::pair<int,int> Location);
    
    // Check if a location is occupied
    bool CheckIsOccupied( std::pair<int,int> Location );
        
    //---Evaluation-----------------------------------------------------------------------------------------

  private:
    //--Data------------------------------------------------------------------------------------------------
	  std::set<std::pair<int, int>> occupiedLocations; // Data structure to store occupied locations   
    //--Helper Functions------------------------------------------------------------------------------------
};



#endif // _OCCUPANCYMAPSET_H
