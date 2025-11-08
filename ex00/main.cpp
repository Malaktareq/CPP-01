#include "Zombie.hpp"

int main() {
    Zombie* heapZombie = newZombie("HeapZombie");
    if (!heapZombie)
        return 1;
    heapZombie->announce();

    randomChump("StackZombie");
    std::cout << "StackZombie will be destroyed automatically when going out of scope." << std::endl;
    delete heapZombie; 
    return 0;
}
