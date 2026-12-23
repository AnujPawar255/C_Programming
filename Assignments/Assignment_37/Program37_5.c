/*
///////////////////////////////////////////////////////
// Program Name : Program37_5.c
// Description  : Display addition of digits of each
//                element from singly linear linked list
// Input        : Singly linear linked list
// Output       : Displays addition of digits of elements
// Author       : Anuj Hemant Pawar
// Date         : 23/12/2026
///////////////////////////////////////////////////////
*/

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

int SumDig(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iSum = 0;
    int iTotal = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iSum = 0;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }

        printf("%d\t", iSum);

        iTotal = iTotal + iSum;

        Head = Head->next;
    }

    return iTotal;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 640);
    InsertFirst(&First, 123);
    InsertFirst(&First, 20);
    InsertFirst(&First, 122);
    InsertFirst(&First, 110);

    iRet = SumDig(First);

    return EXIT_SUCCESS;
}