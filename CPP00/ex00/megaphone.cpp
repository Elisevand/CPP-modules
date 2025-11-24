#include <iostream>
#include <string>

int main(int ac, char **av)
{
    if (ac == 1)
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
    for (int i = 1; i < ac; i++)
    {
        std::string input (av[i]);
        for (size_t i = 0; i < input.length(); i++)
            input[i] = std::toupper(input[i]);
        std::cout << input;
    }
    std::cout << std::endl;
    return 0;
}
