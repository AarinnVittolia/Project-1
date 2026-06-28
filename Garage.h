#ifndef GARAGE_H
#define GARAGE_H

#include <vector>
#include <string>

using namespace std;

class Garage
{
private:
    vector<vector<string>> layout;

public:
    bool loadRegion(string filename, int garages, int size);
    void displayRegion();
    void saveRegion(string filename);
};

#endif
