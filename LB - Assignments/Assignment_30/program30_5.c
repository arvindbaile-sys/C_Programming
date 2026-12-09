/*
    Program Name : Product of All Odd Elements
    Description  : Calculate the product of all odd elements in an array by
                   checking the remainder using the % operator and condition
                   (Arr[iCnt] % 2) != 0.
    Input        : Number of elements and array elements.
    Output       : Display the product of all odd elements.
    Author       : Arvind Madhav Baile
    Date         : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

// Returns the product of all odd elements in the array.
int Product(int Arr[], int iLength)
{
    int iCnt = 0, iRet = 1, iFlag = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) != 0)
        {
            iRet = iRet * Arr[iCnt];
            iFlag = 1;
        }
    }

    if(iFlag == 0)
    {
        return 0;
    }

    return iRet;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Product(p,iSize);

    printf("Product is %d",iRet);

    free(p);

    return 0;
}
