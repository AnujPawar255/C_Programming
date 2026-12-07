/*
///////////////////////////////////////////////////////
// Program Name : Program30_4.c
// Description  : Accept N numbers from user and accept
//                Range (Start and End), and display all
//                elements within that range
// Input        : Number of elements, starting point,
//                ending point, and array elements
// Output       : Displays elements between Start and End
//                (inclusive)
// Author       : Anuj Hemant Pawar
// Date         : 07/12/2026
///////////////////////////////////////////////////////
*/

// Input  : N = 6, Start = 60, End = 90
// Elements: 85 66 3 76 93 88
// Output : 66 76 88

// Input  : N = 6, Start = 30, End = 50
// Elements: 85 66 3 76 93 88
// Output : (empty)

#include <stdio.h>
#include <stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    if (iStart > iEnd)
    {
        return;
    }

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if ((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d ", Arr[iCnt]);
        }
    }

    printf("\n");
}

int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter number of elements:\n");
    scanf("%d", &iSize);

    if (iSize <= 0)
    {
        printf("Invalid number of elements\n");
        return -1;
    }

    printf("Enter the starting point:\n");
    scanf("%d", &iValue1);

    printf("Enter the ending point:\n");
    scanf("%d", &iValue2);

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

    Range(p, iSize, iValue1, iValue2);

    free(p);

    return 0;
}