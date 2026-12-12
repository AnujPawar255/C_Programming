
/*
///////////////////////////////////////////////////////
// Program Name : Program33_5.c
// Description  : Display small alphabets using
//                recursion and static counter
// Input        : Number of alphabets
// Output       : Displays small alphabets from a
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 5
//Output: a  b  c  d  e

#include <stdio.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if (iCnt <= iNo)
    {
        printf("%c\t", 'a' + iCnt - 1);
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
