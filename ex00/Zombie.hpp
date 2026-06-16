#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP
# include <string>

class Zombie
{
    private:
        std::string name;
    public:
        Zombie(const std::string& name);
        ~Zombie();
        void announce() const;
};

Zombie* newZombie(std::string name);
void randomChamp(std::string name);

#endif