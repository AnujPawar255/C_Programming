
/*
///////////////////////////////////////////////////////
// Program Name : Program32_2.c
// Description  : Display numbers in ascending order
//                using recursion
// Input        : No input
// Output       : 1 2 3 4 5
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: No input
//Output: 1 2 3 4 5

#include <stdio.h>

void Display()
{
    static int iCnt = 1;

    if (iCnt <= 5)
    {
        printf("%d\t", iCnt);
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return 0;
}
