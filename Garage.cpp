#include "Garage.h"
#include <fstream>
#include <iostream>
#include <sstream>

using namespace std;

bool Garage::loadRegion(string filename, int garages, int size)
{
    ifstream fin(filename);

    if (!fin)
    {
        cout << "Cannot open region file.\n";
        return false;
    }

    layout.clear();

    string line;

    while(getline(fin,line))
    {
        vector<string> row;
        string value;

        stringstream ss(line);

        while(getline(ss,value,','))
        {
            row.push_back(value);
        }

        layout.push_back(row);
    }

    fin.close();

    return true;
}

void Garage::displayRegion()
{
    cout << "\nInitial Parking Region\n\n";

    for(auto row : layout)
    {
        for(auto value : row)
            cout << value << "\t";

        cout << endl;
    }
}

void Garage::saveRegion(string filename)
{
    ofstream fout(filename);

    for(auto row : layout)
    {
        for(int i=0;i<row.size();i++)
        {
            fout<<row[i];

            if(i<row.size()-1)
                fout<<",";
        }

        fout<<endl;
    }

    fout.close();
}
