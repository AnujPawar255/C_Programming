
/*
///////////////////////////////////////////////////////
// Program Name : Program32_3.c
// Description  : Display numbers in descending order
//                using recursion
// Input        : No input
// Output       : 5 4 3 2 1
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: No input
//Output: 5 4 3 2 1

#include <stdio.h>

void Display()
{
    static int iCnt = 5;

    if (iCnt >= 1)
    {
        printf("%d\t", iCnt);
        iCnt--;
        Display();
    }
}

int main()
{
    Display();

    return 0;
}
