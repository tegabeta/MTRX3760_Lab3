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
    std::vector<std::vector<bool>> myMap; // 2D vector to store the occupancy map

    
    //--Helper Functions------------------------------------------------------------------------------------
    void ResizeMap(int x, int y) 
    {
      // Resize the map to accommodate the location (x, y)
      myMap.resize(static_cast<std::size_t>(std::max(static_cast<int>(myMap.size()), x + 1)), std::vector<bool>());

      for (int i = 0; i <= x; ++i) 
      {
        myMap[i].resize(static_cast<std::size_t>(std::max(static_cast<int>(myMap[i].size()), y + 1)), false);

      }
    }
};



#endif // _OCCUPANCYMAPVECTOR_H