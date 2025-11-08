#include "iostream"
#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
    if (N < 0)
    {
        std::cout << "error :\n negative size!" <<std::endl;
        exit(1);
    }
    Zombie* horde = new(std::nothrow) Zombie[N];
    if (!horde)
    {
        std::cout << "bad alloc!" << std::endl; 
        exit(1);
    }
    for (int i = 0; i < N; i++)
    {
        horde[i] = Zombie(name);
    }
    return horde;
}