/*
///////////////////////////////////////////////////////
// Program Name : Program30_5.c
// Description  : Accept N numbers from user and return
//                the product of all odd elements
// Input        : Number of elements and array elements
// Output       : Returns product of all odd numbers,
//                or 0 if there are no odd elements
// Author       : Anuj Hemant Pawar
// Date         : 07/12/2026
///////////////////////////////////////////////////////
*/

// Input  : N = 6
// Elements: 15 66 3 70 10 88
// Output : 45

// Input  : N = 6
// Elements: 44 66 72 70 10 88
// Output : 0

#include <stdio.h>
#include <stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMult = 1;
    int bOddFound = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if ((Arr[iCnt] % 2) != 0)
        {
            iMult = iMult * Arr[iCnt];
            bOddFound = 1;
        }
    }

    if (bOddFound == 0)
    {
        return 0;
    }

    return iMult;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements:\n");
    scanf("%d", &iSize);

    if (iSize <= 0)
    {
        printf("Invalid number of elements\n");
        return -1;
    }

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

    iRet = Product(p, iSize);

    printf("Product is %d\n", iRet);

    free(p);

    return 0;
}