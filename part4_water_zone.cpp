#include "greenhouse.h"
#include <iostream>

using namespace std;

// 4. FUNCTIONS: Water a specific zone using pointers
void waterZone(PlantZone* zone) {
    zone->soilMoisture += 30;
    if (zone->soilMoisture > 100) {
        zone->soilMoisture = 100;
    }
    cout << "-> Successfully watered " << zone->zoneName << "!\n";
}
