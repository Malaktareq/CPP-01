#include "iostream"

int main()
{
    int x =5;
    int &ref=x, *ptr, k;
    std::string str = "HI THIS IS BRAIN";
    std::string *stringPTR = &str;
    std::string &stringREF = str;
    std::string tmp("str");
   stringREF= tmp;
    std::cout << "string content: " << str << std::endl;
    std::cout << "string content using stringPTR: " << *stringPTR << std::endl;
    std::cout << "string content using stringREF: " << stringREF << std::endl;
    std::cout << "Address of string: " << &str << std::endl;
    std::cout << "Address held by stringPTR: " << stringPTR << std::endl;
    std::cout << "Address held by stringREF: " << &stringREF << std::endl;
    str = "Changed content";
    std::cout << "After changing stringREF content:" << stringREF << std::endl;
    std::cout << "string content: " << str << std::endl;
    std::cout << "string content using stringPTR: " << *stringPTR << std::endl;
    return 0;
}