// OccupancyMap_Vector.h
//
// Vector class for an occupancy map

#ifndef _OCCUPANCYMAPVECTOR_H
#define _OCCUPANCYMAPVECTOR_H

#include "OccupancyMapBase.h"

#include <string>
#include <utility>        // std::pair
#include <vector>

//----------------------------------------------------------------------------------------------------------
// Vector class for an occupancy map.

class COccupancyMapVector: public COccupancyMapBase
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
    std::string _OccupancyMapName;
    
    //--Helper Functions------------------------------------------------------------------------------------
};



#endif // _OCCUPANCYMAPVECTOR_H