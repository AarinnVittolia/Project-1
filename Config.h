#ifndef CONFIG_H
#define CONFIG_H

#include <string>

using namespace std;

class Config
{
public:
    int garages;
    int garageSize;
    string regionFile;
    string customerFile;

    bool readConfig(string filename);
};

#endif
