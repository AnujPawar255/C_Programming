/*
///////////////////////////////////////////////////////
// Program Name : Program34_2.c
// Description  : Calculate sum of digits using recursion
// Input        : Integer number
// Output       : Sum of digits
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 879
//Output: 24

#include <stdio.h>

int Sum(int iNo)
{
    if (iNo == 0)
    {
        return 0;
    }

    return (iNo % 10) + Sum(iNo / 10);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("%d\n", iRet);

    return 0;
}