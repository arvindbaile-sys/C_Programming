#include <stdio.h>
#include <stdlib.h>

/*
    Program Name : Frequency of Even Numbers

    Description  : Count the even elements in an array.

    Input        : N integer elements.

    Output       : Frequency of even numbers.

    Author       : Arvind Madhav Baile

    Date         : 05/12/2026
*/

int CountEven(int Arr[], int iLength)
{
    int iCnt = 0, iFreq = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iFreq++;
        }
    }
    return iFreq;
}

int main()
{
    int iCnt = 0, iSize = 0, iRet = 0;
    int *p = NULL;

    printf("Enter the number : ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d Elements  :\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d :", iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    iRet = CountEven(p,iSize);

    printf("Result is : %d\n",iRet);

    free(p);
    return EXIT_SUCCESS;
}