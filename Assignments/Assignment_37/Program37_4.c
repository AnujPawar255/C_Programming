/*
///////////////////////////////////////////////////////
// Program Name : Program37_4.c
// Description  : Return second maximum element from
//                singly linear linked list
// Input        : Singly linear linked list
// Output       : Second maximum element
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

int SecMaximum(PNODE Head)
{
    int iMax = INT_MIN;
    int iSecond = INT_MIN;

    while(Head != NULL)
    {
        if(Head->data > iMax)
        {
            iSecond = iMax;
            iMax = Head->data;
        }
        else if(Head->data > iSecond && Head->data < iMax)
        {
            iSecond = Head->data;
        }

        Head = Head->next;
    }

    if(iSecond == INT_MIN)
    {
        return -1;
    }

    return iSecond;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);

    printf("Second maximum element is : %d\n", iRet);

    return EXIT_SUCCESS;
}