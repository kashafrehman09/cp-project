#ifndef GREENHOUSE_H
#define GREENHOUSE_H

#include <string>

// Part 1: STRUCTURE - Define the properties of a greenhouse zone
struct PlantZone {
    std::string zoneName;
    float temperature;
    int soilMoisture; // percentage (0-100)
    int healthScore;  // percentage (0-100)
};

// Function declarations for Parts 2-5
void displayGreenhouse(PlantZone zones[], int size);
void simulateHour(PlantZone* zone);
void waterZone(PlantZone* zone);
void saveSessionToFile(PlantZone zones[], int size, int hourCount);

#endif // GREENHOUSE_H
