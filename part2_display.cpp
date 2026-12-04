#include "greenhouse.h"
#include <iostream>

using namespace std;

// 2. FUNCTIONS: Display status of all zones using an array and loop
void displayGreenhouse(PlantZone zones[], int size) {
    cout << "\n========================================\n";
    cout << "      SMART GREENHOUSE STATUS           \n";
    cout << "========================================\n";
    for (int i = 0; i < size; i++) {
        cout << "Zone " << i + 1 << ": " << zones[i].zoneName << "\n";
        cout << "  - Temperature  : " << zones[i].temperature << " C\n";
        cout << "  - Soil Moisture: " << zones[i].soilMoisture << "%\n";
        cout << "  - Plant Health : " << zones[i].healthScore << "%\n";
        cout << "----------------------------------------\n";
    }
}
