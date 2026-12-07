/*
///////////////////////////////////////////////////////
// Program Name : Program30_1.c
// Description  : Accept N numbers from user and accept
//                another number as NO, and check whether
//                NO is present in the array or not
// Input        : Number of elements, target number,
//                and array elements
// Output       : Checks whether target number is present
// Author       : Anuj Hemant Pawar
// Date         : 07/12/2026
///////////////////////////////////////////////////////
*/

// Input  : N = 6, NO = 66
// Elements: 85 66 3 66 93 88
// Output : TRUE (Number is present)

// Input  : N = 6, NO = 12
// Elements: 85 11 3 15 11 111
// Output : FALSE (Number is not present)

#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            return TRUE;
        }
    }

    return FALSE;
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter number of elements:\n");
    scanf("%d", &iSize);

    if (iSize <= 0)
    {
        printf("Invalid number of elements\n");
        return -1;
    }

    printf("Enter the number:\n");
    scanf("%d", &iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    bRet = Check(p, iSize, iValue);

    if (bRet == TRUE)
    {
        printf("Number is present\n");
    }
    else
    {
        printf("Number is not present\n");
    }

    free(p);

    return 0;
}