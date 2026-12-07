/*
///////////////////////////////////////////////////////
// Program Name : Program29_4.c
// Description  : Accept N numbers from user and return
//                the frequency of 11 in the array
// Input        : Number of elements and array elements
// Output       : Returns the frequency of number 11
// Author       : Anuj Hemant Pawar
// Date         : 07/12/2026
///////////////////////////////////////////////////////
*/

//Input: N = 6
//Elements: 85 66 3 15 93 88
//Output: 0

//Input: N = 6
//Elements: 85 11 3 15 11 111
//Output: 2

#include <stdio.h>
#include <stdlib.h>

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0;
    int iCount = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == 11)
        {
            iCount++;
        }
    }

    return iCount;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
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
        printf("Enter element %d:\n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Frequency(p, iSize);

    printf("%d\n", iRet);

    free(p);

    return 0;
}