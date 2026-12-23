
/*
///////////////////////////////////////////////////////
// Program Name : Program36_5.c
// Description  : Return smallest element from singly
//                linear linked list
// Input        : Linked list
// Output       : Smallest element
// Author       : Anuj Hemant Pawar
// Date         : 23/12/2026
///////////////////////////////////////////////////////
*/

//Input: 110 230 20 240 640
//Output: 20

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

int Minimum(PNODE Head)
{
    int iMin = 0;

    if(Head == NULL)
    {
        return -1;
    }

    iMin = Head->data;

    while(Head != NULL)
    {
        if(Head->data < iMin)
        {
            iMin = Head->data;
        }

        Head = Head->next;
    }

    return iMin;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = Minimum(First);

    printf("Smallest element is : %d\n", iRet);

    return EXIT_SUCCESS;
}
