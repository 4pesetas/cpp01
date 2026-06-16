#include <iostream>
#include <fstream>

int main(int ac, char **av)
{
    if(ac != 4)
    {   
        std::cout << "Error: 3 arguments needed" << endl;
        return 1;
    }
    std::ifstream inFile(av[1]);
    if (!inFile)
    {
       std::cout << "Error: could not open file" << endl;
        return 1; 
    }
}