#include <iostream>
#include <string>

#include "Config.h"
#include "Garage.h"
#include "Customer.h"

using namespace std;

int main()
{
    Config config;
    Garage garage;
    CustomerList customers;

    string configFile;

    cout << "Enter configuration filename: ";
    cin >> configFile;

    // Read configuration file
    if (!config.readConfig(configFile))
    {
        return 1;
    }

    cout << "\nConfiguration Loaded Successfully\n";
    cout << "Number of Garages : " << config.garages << endl;
    cout << "Garage Size       : " << config.garageSize << endl;
    cout << "Region File       : " << config.regionFile << endl;
    cout << "Customer File     : " << config.customerFile << endl;

    // Load initial garage region
    if (!garage.loadRegion(config.regionFile,
                           config.garages,
                           config.garageSize))
    {
        return 1;
    }

    // Load customer information
    if (!customers.loadCustomers(config.customerFile))
    {
        return 1;
    }

    // Display initial parking layout
    garage.displayRegion();

    // Save initial layout to output file
    garage.saveRegion("initial_region_output.txt");

    cout << "\nInitial parking region saved to initial_region_output.txt\n";

    cout << "\nSimulation initialized successfully.\n";

    return 0;
}
