#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <iostream>
#include <cstdlib>
class Zombie {
    private:
        std::string name;
    public:
        void announce(void);
        Zombie();
        Zombie(std::string name);
        ~Zombie();
};

#endif 