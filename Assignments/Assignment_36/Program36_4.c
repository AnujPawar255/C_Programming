
/*
///////////////////////////////////////////////////////
// Program Name : Program36_4.c
// Description  : Return largest element from singly
//                linear linked list
// Input        : Linked list
// Output       : Largest element
// Author       : Anuj Hemant Pawar
// Date         : 23/12/2026
///////////////////////////////////////////////////////
*/

//Input: 110 230 320 240
//Output: 320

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

int Maximum(PNODE Head)
{
    int iMax = 0;

    if(Head == NULL)
    {
        return -1;
    }

    iMax = Head->data;

    while(Head != NULL)
    {
        if(Head->data > iMax)
        {
            iMax = Head->data;
        }

        Head = Head->next;
    }

    return iMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = Maximum(First);

    printf("Largest element is : %d\n", iRet);

    return EXIT_SUCCESS;
}
