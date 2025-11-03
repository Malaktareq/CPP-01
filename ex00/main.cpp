#include "Zombie.hpp"

Zombie* newZombie(std::string name);
void randomChump(std::string name);

int main() {
    Zombie* heapZombie = newZombie("HeapZombie");
    heapZombie->announce();

    randomChump("StackZombie");
    std::cout << "StackZombie will be destroyed automatically when going out of scope." << std::endl;
    delete heapZombie; 
    return 0;
}
