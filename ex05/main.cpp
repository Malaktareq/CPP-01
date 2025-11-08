#include "Harl.hpp"

int main()
{
    Harl harl;
    
    harl.complain("error");
    harl.complain("warning");
    harl.complain("info");
    harl.complain("debug");

    return 0;
}