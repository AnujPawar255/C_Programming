
/*
///////////////////////////////////////////////////////
// Program Name : Program36_1.c
// Description  : Search first occurrence of an element
//                from singly linear linked list
// Input        : Linked list and element to search
// Output       : Position of first occurrence
// Author       : Anuj Hemant Pawar
// Date         : 23/12/2026
///////////////////////////////////////////////////////
*/

//Input: 10 20 30 40 50 30 70, 30
//Output: 3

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

    newn->data = iNo;
    newn->next = *first;

    *first = newn;
}

int SearchFirstOcc(PNODE Head, int iNo)
{
    int iCnt = 1;

    while(Head != NULL)
    {
        if(Head->data == iNo)
        {
            return iCnt;
        }

        iCnt++;
        Head = Head->next;
    }

    return -1;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    iRet = SearchFirstOcc(First, 30);

    printf("First occurrence is at position : %d\n", iRet);

    return EXIT_SUCCESS;
}
