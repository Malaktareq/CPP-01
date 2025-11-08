#include <iostream>
#include <fstream>
#include <cstdlib>

void search_and_replace(std::ofstream &outfile, std::string &line, std::string s1, std::string s2)
{
    std::size_t x;
    std::string after;
    std::string before;
    static int len = s1.length(); 

    while (1)
    {
        x = line.find(s1);
        if (std::string::npos == x)
            break; 
        before = line.substr(0 , x);
        after = line.substr(x + len);
        line = before + s2 + after;
    }
    outfile << line << std::endl;
}

void read_file(std::string filename,std::ifstream &iFile, std::string s1,std::string s2)
{
    std::string line;
    std::ofstream outfile;

    if (std::getline(iFile, line))
    {
        filename = filename + ".replace";
        outfile.open(filename.c_str(),std::ios::out);
        search_and_replace(outfile , line, s1, s2);
        while(std::getline(iFile, line))
            search_and_replace(outfile, line, s1, s2);
        outfile.close();
    }
    else
    {
        std::cout << "Empty file" << std::endl;
        outfile.close();
    }
}

void check_arguments(const char* filename, std::string s1, std::string s2)
{
    std::ifstream iFile;

    if (s1.empty() || s1 == s2 || s2.find(s1) != std::string::npos)
    {
        std::cout << "invalid args" << std::endl;
        return ;
    }
    iFile.open(filename,std::ios::in);
    if (iFile)
    {
        read_file(filename,iFile,s1,s2);
        iFile.close();
    }
    else
    {
        std::cout << "Error open file" << std::endl;
        iFile.close();
        exit(0);
    }
}

int main(int argc, char** argv)
{
    if (argc == 4)
        check_arguments(argv[1],argv[2],argv[3]);
    else
        std::cout << " invalid args number" << std::endl;
}