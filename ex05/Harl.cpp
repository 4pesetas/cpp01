#include "Harl.h"
#include <iostream>

void Harl::debug()
{
    std::cout << "I love DEBUG" << std::endl;
}
void Harl::info()
{
    std::cout << "Asking for INFO!" << std::endl;
}
void Harl::warning()
{
    std::cout << "Have some WARNING" << std::endl;
}
void Harl::error()
{
    std::cout << "This is unacceptable! ERROR." << std::endl;
}

void Harl::complain(std::string level)
{
    std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    void (Harl::*funcs[4])(void) = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
    for(int i = 0; i < 4; i++)
    {
        if(level == levels[i])
        {
            (this->*funcs[i])();
            return;
        }
    }
}
