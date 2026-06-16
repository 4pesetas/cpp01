# include <iostream>

int main()
{
    std::string myvar = "HI THIS IS BRAIN";
    std::string* stringPTR = &myvar;
    std::string& stringREF = myvar; 
    std::cout << &myvar << std::endl;
    std::cout << stringPTR << std::endl;
    std::cout << &stringREF << std::endl;

    std::cout << myvar << std::endl;
    std::cout << *stringPTR << std::endl;
    std::cout << stringREF << std::endl;

    return 0;
}