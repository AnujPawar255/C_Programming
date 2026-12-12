
/*
///////////////////////////////////////////////////////
// Program Name : Program33_3.c
// Description  : Display numbers in descending order
//                using recursion and static counter
// Input        : Number
// Output       : Displays numbers from N to 1
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 5
//Output: 5  4  3  2  1

#include <stdio.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if (iCnt <= iNo)
    {
        printf("%d\t", iNo - iCnt + 1);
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
