
/*
///////////////////////////////////////////////////////
// Program Name : Program38_4.c
// Description  : Display smallest digit of all elements
//                from singly linear linked list
// Input        : Singly linear linked list
// Output       : Smallest digit of each element
// Author       : Anuj Hemant Pawar
// Date         : 23/12/2026
///////////////////////////////////////////////////////
*/

//Input: 111 250 532 415
//Output: 1 0 2 1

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

void DisplaySmall(PNODE Head)
{
    int iNo = 0, iDigit = 0, iMin = 9;

    while(Head != NULL)
    {
        iNo = Head->data;
        iMin = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iMin)
            {
                iMin = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iMin);

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 111);

    DisplaySmall(First);

    return EXIT_SUCCESS;
}
