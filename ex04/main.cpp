#include <iostream>
#include <fstream>

int main(int ac, char **av)
{
    if(ac != 4)
    {   
        std::cout << "Error: 3 arguments needed" << std::endl;
        return 1;
    }
    std::ifstream firstFile(av[1]);
    if (!firstFile)
    {
       std::cout << "Error: could not open firstFile" << std::endl;
        return 1; 
    }
    std::string secondFilename = std::string(av[1]) + ".replace";
    std::ofstream secondFile(secondFilename.c_str());
    if(!secondFile)
    {
        std::cout << "Error: could not open secondFile" << std::endl;
        return 1; 
    }
    std::string s1 = av[2];
    std::string s2 = av[3];
    if(s1.empty())
    {
		 std::cout << "Error: string to replace cannot be empty" << std::endl;
		 return 1;
	}
    std::string line;
    while(std::getline(firstFile, line))
    {
        size_t pos = line.find(s1);
        while(pos != std::string::npos)
		{
			line.erase(pos, s1.length());
			line.insert(pos, s2);
			pos = line.find(s1, pos + s2.length());
		}
		secondFile << line << std::endl;
    }
	firstFile.close();
	secondFile.close();
	return 0;
}