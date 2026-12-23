
/*
///////////////////////////////////////////////////////
// Program Name : Program38_1.c
// Description  : Reverse each element of singly
//                linear linked list
// Input        : Singly linear linked list
// Output       : Displays reverse of each element
// Author       : Anuj Hemant Pawar
// Date         : 23/12/2026
///////////////////////////////////////////////////////
*/

//Input: 11 28 17 41 6 89
//Output: 11 82 71 14 6 98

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

void Reverse(PNODE Head)
{
    int iNo = 0, iDigit = 0, iRev = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iRev = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        printf("%d\t", iRev);

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    Reverse(First);

    return EXIT_SUCCESS;
}
