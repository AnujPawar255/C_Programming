
/*
///////////////////////////////////////////////////////
// Program Name : Program38_3.c
// Description  : Display product of all digits of each
//                element from singly linear linked list
//                (Don't consider 0)
// Input        : Singly linear linked list
// Output       : Product of digits of each element
// Author       : Anuj Hemant Pawar
// Date         : 23/12/2026
///////////////////////////////////////////////////////
*/

//Input: 11 20 32 41
//Output: 1 2 6 4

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

void DisplayProduct(PNODE Head)
{
    int iNo = 0, iDigit = 0, iProduct = 1;

    while(Head != NULL)
    {
        iNo = Head->data;
        iProduct = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iProduct = iProduct * iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iProduct);

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayProduct(First);

    return EXIT_SUCCESS;
}
