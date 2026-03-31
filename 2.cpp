#include <cstdlib>
#include <iostream>

int main()
{
    int nRow = 5;
    for (int idx = 0; idx < nRow; idx++)
    {
        std::cout << " " << std::endl;
        for (int jdx = 0; jdx < nRow + 1; jdx++)
        {
            std::cout << "*";
        }
    }
    return 0;
}
