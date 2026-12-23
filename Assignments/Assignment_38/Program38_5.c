
/*
///////////////////////////////////////////////////////
// Program Name : Program38_5.c
// Description  : Display largest digit of all elements
//                from singly linear linked list
// Input        : Singly linear linked list
// Output       : Largest digit of each element
// Author       : Anuj Hemant Pawar
// Date         : 23/12/2026
///////////////////////////////////////////////////////
*/

//Input: 111 250 532 459
//Output: 1 5 5 9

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

void DisplayLarge(PNODE Head)
{
    int iNo = 0, iDigit = 0, iMax = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iMax = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iMax)
            {
                iMax = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iMax);

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 459);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 111);

    DisplayLarge(First);

    return EXIT_SUCCESS;
}
