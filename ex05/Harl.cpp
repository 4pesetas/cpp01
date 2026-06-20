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
    std::string state[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    void (Harl::*ptr_array[4])(void) = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
    for(int i = 0; i < 4; i++)
    {
        if(level == state[i])
        {
            (this->*ptr_array[i])();
            return;
        }
    }
}
