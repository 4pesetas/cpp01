#ifndef HUMANB_H
# define HUMANB_H
# include <string>
# include "Weapon.h"

class HumanB
{
    private:
        Weapon* weapon;
        std::string name;
    public:
        HumanB(std::string name);
        ~HumanB();
        void attack() const;
        void setWeapon(Weapon& newWeapon);
};

# endif