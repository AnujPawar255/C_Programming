/*
///////////////////////////////////////////////////////
// Program Name : Program34_1.c
// Description  : Display descending pattern using recursion
// Input        : Number
// Output       : Displays numbers in descending order
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: 5
//Output: 5 * 4 * 3 * 2 * 1

#include <stdio.h>

void Display(int iNo)
{
    if (iNo > 0)
    {
        printf("%d", iNo);

        if (iNo > 1)
        {
            printf(" * ");
        }

        Display(iNo - 1);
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