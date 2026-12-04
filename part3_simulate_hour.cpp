#include "greenhouse.h"
#include <iostream>

using namespace std;

// 3. FUNCTIONS: Simulate an hour passing using pointers to modify data directly
void simulateHour(PlantZone* zone) {
    zone->temperature += 1.5f;   // Temperature rises naturally over time
    zone->soilMoisture -= 5;     // Soil dries out over time

    // Conditional logic for plant health rules
    if (zone->temperature > 32.0f || zone->soilMoisture < 20) {
        zone->healthScore -= 10; // Plants suffer under stress
        cout << "[ALERT] " << zone->zoneName << " is under environmental stress!\n";
    } else {
        if (zone->healthScore < 100) {
            zone->healthScore += 5; // Plants recover when conditions are stable
        }
    }

    // Keep bounds realistic (0 to 100)
    if (zone->healthScore < 0) zone->healthScore = 0;
    if (zone->healthScore > 100) zone->healthScore = 100;
}
