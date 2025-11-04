#include "Weapon.hpp"

Weapon::Weapon()
{
    std::cout << "default" << std::endl;
}
Weapon::Weapon(std::string type)
{
    this->type = type;
}
const std::string& Weapon::getType(){
    std::cout << "getType called " <<this->type<< std::endl;
    return this->type;
}
void Weapon::setType(std::string type){
    this->type = type;
    std::cout << "setType called " << this->type << std::endl;
}