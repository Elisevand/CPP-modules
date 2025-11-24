#include <iostream>
#include <fstream>

int main(int ac, char **av)
{
    if (ac != 4)
    {
        std::cout << "Error: usage: ./replace <filename> <s1> <s2>" << std::endl;
        return 1;
    }

    std::string filename = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];
    if (s1.empty())
    {
        std::cerr << "Error: s1 is empty" << std::endl;
        return 1;
    }

    std::ifstream infile(av[1]);
    if (!infile)
    {
        std::cerr << "Error: cannot open file" << std::endl;
        return 1;
    }

    // content stockera l'entierete du texte qu'on va lire char par char
    std::string content;
    char c;
    while (infile.get(c))
        content += c;

    size_t pos = 0;
    while ((pos = content.find(s1, pos)) != std::string::npos) 
    {
        content = content.substr(0, pos) + s2 + content.substr(pos + s1.length());
        pos += s2.length();
    }

    std::ofstream outfile((filename + ".replace").c_str());
    if (!outfile)
    {
        std::cerr << "Error: cannot create output file" << std::endl;
        return 1;
    }
    outfile << content;
    outfile.close();
    return 0;
}
