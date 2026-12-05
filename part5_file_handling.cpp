#include "greenhouse.h"
#include <iostream>
#include <fstream> // Required for file handling

using namespace std;

// 5. FUNCTIONS: File Handling (Bonus Feature) - Save session log to a text file
void saveSessionToFile(PlantZone zones[], int size, int hourCount) {
    ofstream outFile("greenhouse_log.txt"); // Creates and opens a text file

    if (outFile.is_open()) {
        outFile << "========================================\n";
        outFile << "   SMART GREENHOUSE SESSION REPORT      \n";
        outFile << "========================================\n";
        outFile << "Total Hours Simulated: " << hourCount << "\n\n";

        for (int i = 0; i < size; i++) {
            outFile << "Zone " << i + 1 << ": " << zones[i].zoneName << "\n";
            outFile << "  - Final Temperature  : " << zones[i].temperature << " C\n";
            outFile << "  - Final Soil Moisture: " << zones[i].soilMoisture << "%\n";
            outFile << "  - Final Plant Health : " << zones[i].healthScore << "%\n";
            outFile << "----------------------------------------\n";
        }

        outFile.close(); // Always close the file when done
        cout << "\n[Success] Simulation log saved to 'greenhouse_log.txt'!\n";
    } else {
        cout << "\n[Error] Could not open file for writing.\n";
    }
}
