#include "greenhouse.h"
#include <iostream>

using namespace std;

int main() {
    // Array of structures: Setting up 2 greenhouse zones
    const int NUM_ZONES = 2;
    PlantZone greenhouse[NUM_ZONES] = {
        {"Tropical Corner", 26.0f, 60, 100},
        {"Desert Cacti", 30.0f, 30, 100}
    };

    int choice;
    int hourCount = 1;

    // Main Simulation Loop
    do {
        displayGreenhouse(greenhouse, NUM_ZONES);

        cout << "\nSimulation Hour: " << hourCount << "\n";
        cout << "Choose an action:\n";
        cout << "1. Water Zone 1 (Tropical Corner)\n";
        cout << "2. Water Zone 2 (Desert Cacti)\n";
        cout << "3. Advance to Next Hour\n";
        cout << "4. Save Session Log to File (Bonus Feature)\n";
        cout << "5. Exit Simulation\n";
        cout << "Enter your choice: ";
        cin >> choice;

        // Conditional statements for user choices
        if (choice == 1) {
            waterZone(&greenhouse[0]); // Pass address of Zone 1
        }
        else if (choice == 2) {
            waterZone(&greenhouse[1]); // Pass address of Zone 2
        }
        else if (choice == 3) {
            // Advance time for all zones using pointers inside a loop
            for (int i = 0; i < NUM_ZONES; i++) {
                simulateHour(&greenhouse[i]);
            }
            hourCount++;
        }
        else if (choice == 4) {
            saveSessionToFile(greenhouse, NUM_ZONES, hourCount);
        }
        else if (choice == 5) {
            cout << "Exiting greenhouse simulation. Goodbye!\n";
        }
        else {
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}
