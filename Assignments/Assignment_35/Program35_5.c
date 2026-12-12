
/*
///////////////////////////////////////////////////////
// Program Name : Program35_5.c
// Description  : Reverse a number using recursion
// Input        : Number
// Output       : Reversed number
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 523
//Output: 325

#include <stdio.h>

int Reverse(int iNo)
{
    static int iCnt = 1;
    int iDigit = 0;
    int iRet = 0;

    if (iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;

    iRet = Reverse(iNo / 10);

    iRet = iRet + (iDigit * iCnt);

    iCnt = iCnt * 10;

    return iRet;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("%d\n", iRet);

    return 0;
}
