
/*
///////////////////////////////////////////////////////
// Program Name : Program33_1.c
// Description  : Display star pattern using recursion
// Input        : Number of stars
// Output       : Displays stars in a row
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 5
//Output: * * * * *

#include <stdio.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if (iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    Display(iValue);

    return 0;
}
