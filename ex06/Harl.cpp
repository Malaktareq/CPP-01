#include "Harl.hpp"

void Harl::debug(void)
{
  std::cout << "[ DEBUG ]" << std::endl;
  std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!\n" << std::endl;
}

void Harl::info(void)
{
  std::cout << "[ INFO ]" << std::endl;
  std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!\n" << std::endl;
}

void Harl::warning(void)
{
  
  std::cout << "[ WARNING ]" << std::endl;
  std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month.\n" << std::endl;
}

void Harl::error(void)
{
  std::cout << "[ ERROR ]" << std::endl;
  std::cout << "This is unacceptable! I want to speak to the manager now.\n" << std::endl;
}

Level StringToEnum(std::string level)
{
    if (level == "DEBUG")
        return DEBUG;
    else if (level == "INFO")
        return INFO;
    else if (level == "WARNING")
        return WARNING;
    else if (level == "ERROR")
        return ERROR;
    else
        return INVALID;
}
void Harl::complain(std::string level)
{
  for(int i = 0; i < (int)level.length(); i++)
    level[i] = toupper(level[i]);
  switch (StringToEnum(level))
  {
    case DEBUG:
      debug();
      /* fall through */
    case INFO:
      info();
      /* fall through */
    case WARNING:
      warning();
      /* fall through */
    case ERROR:
      error();
      break;
    default:
        std::cout << "[ Probably complaining about insignificant problems ]"  << std::endl;
  }
}