// pyramid
#include <cstdlib>
#include <iostream>

int main()
{
    int row = 15;
    for (int idx = -1; idx < row; idx += 2)
    {
        for (int kdx = idx; kdx < row; kdx += 2)
        {
            std::cout << " ";
        }
        for (int jdx = idx; jdx > -1; jdx--)
        {
            std::cout << "*";
        }
        std::cout << "*";
        std::cout << std::endl;
    }
    return 0;
}
