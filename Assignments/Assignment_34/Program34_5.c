/*
///////////////////////////////////////////////////////
// Program Name : Program34_5.c
// Description  : Calculate product of digits using recursion
// Input        : Integer number
// Output       : Product of digits
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 523
//Output: 30

#include <stdio.h>

int Mult(int iNo)
{
    if (iNo == 0)
    {
        return 1;
    }

    if (iNo < 10)
    {
        return iNo;
    }

    return (iNo % 10) * Mult(iNo / 10);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("%d\n", iRet);

    return 0;
}