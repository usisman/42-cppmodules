#include <iostream>
#include <string>

int main(int ac, char **av)
{
    int i;
    int j;

    i = 1;
    j = 0;

    if (ac == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
    }
    else
    {
        while(i < ac)
        {
            while(av[i][j])
            {
                std::cout << (char)toupper(av[i][j]);
                j++;
            }
            j = 0;
            i++;
        }
        std::cout << std::endl;
    }
    return (0);
}