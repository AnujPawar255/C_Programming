
/*
///////////////////////////////////////////////////////
// Program Name : Program35_1.c
// Description  : Count white spaces in a string using recursion
// Input        : String
// Output       : Number of white spaces
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: HE llo WOr ID
//Output: 3

#include <stdio.h>

int WhiteSpace(char *str)
{
    static int iCnt = 0;

    if (*str != '\0')
    {
        if (*str == ' ')
        {
            iCnt++;
        }

        WhiteSpace(str + 1);
    }

    return iCnt;
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string : \n");
    scanf(" %[^\n]", arr);

    iRet = WhiteSpace(arr);

    printf("Number of white spaces are : %d\n", iRet);

    return 0;
}
