#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <vector>
#include <string>

using namespace std;

struct Customer
{
    string id;
    string name;
    string phone;
    string arrival;
    string departure;
};

class CustomerList
{
private:
    vector<Customer> customers;

public:
    bool loadCustomers(string filename);
};

#endif
