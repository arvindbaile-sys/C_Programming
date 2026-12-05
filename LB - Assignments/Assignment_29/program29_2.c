#include <stdio.h>
#include <stdlib.h>

/*
    Program Name : Difference Between Even and Odd Frequency

    Description  : Calculate the difference between even and odd
                   element frequencies in an array.

    Input        : N integer elements.

    Output       : Difference between even and odd frequencies.

    Author       : Arvind Madhav Baile

    Date         : 05/12/2026
*/

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iFreqEven = 0, iFreqOdd = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iFreqEven++;
        }
        else
        {
            iFreqOdd++;
        }
    }
    return (iFreqEven - iFreqOdd);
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

    iRet = Frequency(p,iSize);

    printf("Result is : %d\n",iRet);

    free(p);
    return EXIT_SUCCESS;
}