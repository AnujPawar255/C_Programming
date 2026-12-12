
/*
///////////////////////////////////////////////////////
// Program Name : Program35_4.c
// Description  : Find smallest digit using recursion
// Input        : Number
// Output       : Smallest digit
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 87983
//Output: 3

#include <stdio.h>

int Min(int iNo)
{
    static int iCnt = 9;

    if (iNo != 0)
    {
        if ((iNo % 10) < iCnt)
        {
            iCnt = iNo % 10;
        }

        Min(iNo / 10);
    }

    return iCnt;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("%d\n", iRet);

    return 0;
}
