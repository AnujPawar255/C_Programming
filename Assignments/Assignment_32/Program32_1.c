
/*
///////////////////////////////////////////////////////
// Program Name : Program32_1.c
// Description  : Display star pattern using recursion
// Input        : No input
// Output       : * * * * *
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: No input
//Output: * * * * *

#include <stdio.h>

void Display()
{
    static int iCnt = 1;

    if (iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return 0;
}
