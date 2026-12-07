/*
///////////////////////////////////////////////////////
// Program Name : Program31_4.c
// Description  : Accept N numbers from user and display
//                all numbers which contain 3 digits in it
// Input        : Number of elements and array elements
// Output       : Displays elements having 3 digits
// Author       : Anuj Hemant Pawar
// Date         : 07/12/2026
///////////////////////////////////////////////////////
*/

// Input  : N = 6
// Elements: 8225 665 3 76 953 858
// Output : 665 953 858

#include <stdio.h>
#include <stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;
    int iTemp = 0;
    int iDigitCount = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        if (iTemp < 0)
        {
            iTemp = -iTemp;
        }

        iDigitCount = 0;
        if (iTemp == 0)
        {
            iDigitCount = 1;
        }
        else
        {
            while (iTemp > 0)
            {
                iDigitCount++;
                iTemp = iTemp / 10;
            }
        }

        if (iDigitCount == 3)
        {
            printf("%d ", Arr[iCnt]);
        }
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

    Digits(p, iSize);

    free(p);

    return 0;
}