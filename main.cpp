#include <iostream>
#include "Config.h"
#include "Garage.h"

using namespace std;

int main()
{
    Config config;
    Garage garage;

    string configFile;

    cout << "Enter configuration filename: ";
    cin >> configFile;

    if(!config.readConfig(configFile))
        return 1;

    cout << "\nConfiguration Loaded\n";
    cout << "Garages: " << config.garages << endl;
    cout << "Garage Size: " << config.garageSize << endl;

    if(!garage.loadRegion(config.regionFile,
                          config.garages,
                          config.garageSize))
        return 1;

    garage.displayRegion();

    garage.saveRegion("initial_region_output.txt");

    cout << "\nInitial region written to initial_region_output.txt\n";

    return 0;
}
