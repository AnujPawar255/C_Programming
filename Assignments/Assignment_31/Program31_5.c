/*
///////////////////////////////////////////////////////
// Program Name : Program31_5.c
// Description  : Accept N numbers from user and display
//                summation of digits of each number
// Input        : Number of elements and array elements
// Output       : Displays digit sum of each element
// Author       : Anuj Hemant Pawar
// Date         : 07/12/2026
///////////////////////////////////////////////////////
*/

// Input  : N = 6
// Elements: 8225 665 3 76 953 858
// Output : 17 17 3 13 17 21

#include <stdio.h>
#include <stdlib.h>

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iTemp = 0;
    int iSum = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        if (iTemp < 0)
        {
            iTemp = -iTemp;
        }

        iSum = 0;
        while (iTemp > 0)
        {
            iSum = iSum + (iTemp % 10);
            iTemp = iTemp / 10;
        }

        printf("%d ", iSum);
    }

    printf("\n");
}

int main()
{
    int iSize = 0, iCnt = 0;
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

    DigitsSum(p, iSize);

    free(p);

    return 0;
}