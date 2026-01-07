// Your First C++ Program

#include <iostream>
#include <string>
#include <sstream>
#include <fstream>
int main() {
    
    std::ifstream istream ("input.txt");
    std::string stringsegment{};
    int password = 0;
    int dialcurrent = 50;
    int dialnr{};
    int passingzero = 0;
    while (!istream.eof())
    {
        
        istream >> stringsegment;
        dialnr = stoi(stringsegment.substr(1));
        if (stringsegment.front() == 'L')
        {
            dialnr = -dialnr;
        }
        
        dialcurrent += dialnr;
        //dialcurrent = dialcurrent%100;

        while (dialcurrent < 0)
        {
            dialcurrent += 100;
            passingzero++;
        }
        while (dialcurrent >= 100)
        {
            dialcurrent -= 100;
            passingzero++;
            
        }

        if (dialcurrent == 0)
        {
            password++;
        }
    }
    std::cout << "On zero: " << password << "\n";
    std::cout << "Passing zero: " << passingzero << "\n";
    std::cout << "Password: " << passingzero << "\n";
    return 0;
}