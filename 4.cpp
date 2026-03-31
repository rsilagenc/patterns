#include <cstdlib>
#include <iostream>

int main()
{
    int row = 5;
    for (int idx = 0; idx < row; idx++)
    {
        std::cout << " " << std::endl;
        for (int jdx = idx; jdx < row; jdx++)
        {
            std::cout << "*";
        }
    }
    return 0;
}
