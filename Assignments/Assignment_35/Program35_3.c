
/*
///////////////////////////////////////////////////////
// Program Name : Program35_3.c
// Description  : Count small characters using recursion
// Input        : String
// Output       : Number of small characters
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: HelloWOrlD
//Output: 5

#include <stdio.h>

int Small(char *str)
{
    static int iCnt = 0;

    if (*str != '\0')
    {
        if (*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }

        Small(str + 1);
    }

    return iCnt;
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%99s", arr);

    iRet = Small(arr);

    printf("Number of small characters are %d\n", iRet);

    return 0;
}
