/*
///////////////////////////////////////////////////////
// Program Name : Program37_1.c
// Description  : Display all perfect elements from
//                singly linear linked list
// Input        : Singly linear linked list
// Output       : Displays all perfect numbers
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

int DisplayPerfect(PNODE Head)
{
    int iCnt = 0;
    int iSum = 0;
    int iNo = 0;
    int iCount = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iSum = 0;

        if(iNo > 1)
        {
            for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
            {
                if(iNo % iCnt == 0)
                {
                    iSum = iSum + iCnt;
                }
            }

            if(iSum == iNo)
            {
                printf("%d\t", iNo);
                iCount++;
            }
        }

        Head = Head->next;
    }

    return iCount;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    iRet = DisplayPerfect(First);

    return EXIT_SUCCESS;
}