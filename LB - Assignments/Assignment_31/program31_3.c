/*
    Program Name : Find Difference Between Largest and Smallest Numbers
    Description  : Find the largest and smallest array elements, then calculate
                   their difference using the subtraction (-) operator.
    Input        : Number of elements and array elements.
    Output       : Display the difference between the largest and smallest numbers.
    Author       : Arvind Madhav Baile
    Date         : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

// Returns the difference between the largest and smallest array elements.
int Difference(int Arr[], int iLength)
{
    int iCnt = 0, iMax = Arr[0], iMin = Arr[0];

    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }

        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return (iMax - iMin);
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements\\n");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("Invalid number of elements");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements\\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p,iSize);

    printf("Difference is %d",iRet);

    free(p);

    return 0;
}
