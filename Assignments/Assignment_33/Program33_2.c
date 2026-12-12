
/*
///////////////////////////////////////////////////////
// Program Name : Program33_2.c
// Description  : Display numbers in ascending order
//                using recursion and static counter
// Input        : Number
// Output       : Displays numbers from 1 to N
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 5
//Output: 1  2  3  4  5

#include <stdio.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if (iCnt <= iNo)
    {
        printf("%d\t", iCnt);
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
