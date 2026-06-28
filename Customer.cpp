#include "Customer.h"
#include <fstream>
#include <sstream>
#include <iostream>

using namespace std;

bool CustomerList::loadCustomers(string filename)
{
    ifstream fin(filename);

    if(!fin)
    {
        cout << "Cannot open customer file.\n";
        return false;
    }

    customers.clear();

    string line;

    while(getline(fin,line))
    {
        Customer c;

        stringstream ss(line);

        getline(ss,c.id,',');
        getline(ss,c.name,',');
        getline(ss,c.phone,',');
        getline(ss,c.arrival,',');
        getline(ss,c.departure,',');

        customers.push_back(c);
    }

    fin.close();

    cout << customers.size() << " customers loaded.\n";

    return true;
}
