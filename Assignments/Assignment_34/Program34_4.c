/*
///////////////////////////////////////////////////////
// Program Name : Program34_4.c
// Description  : Calculate factorial using recursion
// Input        : Integer number
// Output       : Factorial of the number
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 5
//Output: 120

#include <stdio.h>

int Fact(int iNo)
{
    if (iNo == 0 || iNo == 1)
    {
        return 1;
    }

    return iNo * Fact(iNo - 1);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d\n", iRet);

    return 0;
}