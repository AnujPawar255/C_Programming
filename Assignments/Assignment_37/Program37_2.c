/*
///////////////////////////////////////////////////////
// Program Name : Program37_2.c
// Description  : Display all prime elements from
//                singly linear linked list
// Input        : Singly linear linked list
// Output       : Displays all prime numbers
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

int DisplayPrime(PNODE Head)
{
    int iCnt = 0;
    int iFlag = 0;
    int iCount = 0;

    while(Head != NULL)
    {
        iFlag = 1;

        if(Head->data <= 1)
        {
            iFlag = 0;
        }
        else
        {
            for(iCnt = 2; iCnt <= Head->data / 2; iCnt++)
            {
                if(Head->data % iCnt == 0)
                {
                    iFlag = 0;
                    break;
                }
            }
        }

        if(iFlag == 1)
        {
            printf("%d\t", Head->data);
            iCount++;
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
    InsertFirst(&First, 27);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 27);
    InsertFirst(&First, 11);

    iRet = DisplayPrime(First);

    return EXIT_SUCCESS;
}