/*
///////////////////////////////////////////////////////
// Program Name : Program34_3.c
// Description  : Count characters in a string using recursion
// Input        : String
// Output       : Number of characters
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: Hello
//Output: 5

#include <stdio.h>

int StrlenX(char *str)
{
    if (*str == '\0')
    {
        return 0;
    }

    return 1 + StrlenX(str + 1);
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : \n");
    scanf("%19[^\n]", arr);

    iRet = StrlenX(arr);

    printf("%d\n", iRet);

    return 0;
}