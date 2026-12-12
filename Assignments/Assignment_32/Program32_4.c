
/*
///////////////////////////////////////////////////////
// Program Name : Program32_4.c
// Description  : Display capital alphabets using
//                recursion
// Input        : No input
// Output       : A B C D E F
// Author       : Anuj Hemant Pawar
// Date         : 14/12/2026
///////////////////////////////////////////////////////
*/

//Input: No input
//Output: A B C D E F

#include <stdio.h>

void Display()
{
    static char ch = 'A';

    if (ch <= 'F')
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
