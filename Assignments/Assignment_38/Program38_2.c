
/*
///////////////////////////////////////////////////////
// Program Name : Program38_2.c
// Description  : Display all palindrome elements from
//                singly linear linked list
// Input        : Singly linear linked list
// Output       : Displays palindrome elements
// Author       : Anuj Hemant Pawar
// Date         : 23/12/2026
///////////////////////////////////////////////////////
*/

//Input: 11 28 17 414 6 89
//Output: 11 6 414

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
        return;
    }

    newn->data = iNo;
    newn->next = *first;
    *first = newn;
}

void DisplayPallindrome(PNODE Head)
{
    int iNo = 0, iDigit = 0, iRev = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iRev = 0;

        int iTemp = iNo;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;
            iRev = (iRev * 10) + iDigit;
            iTemp = iTemp / 10;
        }

        if(iNo == iRev)
        {
            printf("%d\t", iNo);
        }

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPallindrome(First);

    return EXIT_SUCCESS;
}
