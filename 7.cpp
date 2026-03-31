#include <cstdlib>
#include <iostream>

int main()
{
    int row = 5;
    for (int idx = 0; idx < row; idx++)
    {
        for (int jdx = idx; jdx < row; jdx++)
        {
            std::cout << " ";
        }
        std::cout << "*" << std::endl;
    }
    return 0;
}
