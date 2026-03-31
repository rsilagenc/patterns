#include <cstdlib>
#include <iostream>

int main()
{
    int mCol = 3;
    int nRow = 5;
    for (int idx = 0; idx < mCol; idx++)
    {
        std::cout << " " << std::endl;
        for (int jdx = 0; jdx < nRow + 1; jdx++)
        {
            std::cout << "*";
        }
    }
    return 0;
}
