/*
Print a horizontal row of N stars
Print a vertical column of N stars
Print a row of alternating stars and spaces (* * * * *)
*/

#include <cstdlib>
#include <iostream>

int main()
{
    for (int idx = 0; idx < 5; idx++)
    {
        std::cout << "*";
    }
    std::cout << " " << std::endl;
    for (int idx = 0; idx < 5; idx++)
    {
        std::cout << "b" << std::endl;
    }
    std::cout << " " << std::endl;
    for (int idx = 0; idx < 5; idx++)
    {
        std::cout << "* ";
    }
    return 0;
}
