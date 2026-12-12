
/*
///////////////////////////////////////////////////////
// Program Name : Program32_5.c
// Description  : Display small alphabets using
//                recursion
// Input        : No input
// Output       : a b c d e f
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: No input
//Output: a b c d e f

#include <stdio.h>

void Display()
{
    static char ch = 'a';

    if (ch <= 'f')
    {
        printf("%c\t", ch);
        ch++;
        Display();
    }
}

int main()
{
    Display();

    return 0;
}
