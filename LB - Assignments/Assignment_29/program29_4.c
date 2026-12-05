#include <stdio.h>
#include <stdlib.h>

/*
    Program Name : Frequency of 11

    Description  : Count the occurrences of 11 in an array.

    Input        : N integer elements.

    Output       : Frequency of 11.

    Author       : Arvind Madhav Baile

    Date         : 05/12/2026
*/

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            iSum++;
        }
    }
    return iSum;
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