/*
///////////////////////////////////////////////////////
// Program Name : Program37_3.c
// Description  : Return addition of all even elements
//                from singly linear linked list
// Input        : Singly linear linked list
// Output       : Addition of all even elements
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

int AdditionEven(PNODE Head)
{
    int iSum = 0;

    while(Head != NULL)
    {
        if(Head->data % 2 == 0)
        {
            iSum = iSum + Head->data;
        }

        Head = Head->next;
    }

    return iSum;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    iRet = AdditionEven(First);

    printf("Addition of even elements is : %d\n", iRet);

    return EXIT_SUCCESS;
}