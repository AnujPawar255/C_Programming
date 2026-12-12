
/*
///////////////////////////////////////////////////////
// Program Name : Program35_2.c
// Description  : Find largest digit using recursion
// Input        : Number
// Output       : Largest digit
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 87983
//Output: 9

#include <stdio.h>

int Max(int iNo)
{
    static int iCnt = 0;

    if (iNo != 0)
    {
        if ((iNo % 10) > iCnt)
        {
            iCnt = iNo % 10;
        }

        Max(iNo / 10);
    }

    return iCnt;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("%d\n", iRet);

    return 0;
}
