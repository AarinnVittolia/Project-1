#include "Config.h"
#include <fstream>
#include <iostream>

using namespace std;

bool Config::readConfig(string filename)
{
    ifstream fin(filename);

    if (!fin)
    {
        cout << "Error opening configuration file.\n";
        return false;
    }

    fin >> garages >> garageSize;
    fin >> regionFile;
    fin >> customerFile;

    fin.close();

    return true;
}
