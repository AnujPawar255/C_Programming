
/*
///////////////////////////////////////////////////////
// Program Name : Program33_4.c
// Description  : Display capital alphabets using
//                recursion and static counter
// Input        : Number of alphabets
// Output       : Displays capital alphabets from A
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 6
//Output: A  B  C  D  E  F

#include <stdio.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if (iCnt <= iNo)
    {
        printf("%c\t", 'A' + iCnt - 1);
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
