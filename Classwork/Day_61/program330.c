#include <stdio.h>
#include <stdlib.h>

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return iSum;
}

float Average(int Arr[], int iLength)
{
    int iAvg = 0;
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iAvg = iAvg + Arr[iCnt];
    }
    return ((float)iAvg / (float)iLength);
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;
    float fRet = 0.0f;

    printf(" Enter Number of element You want : ");
    scanf("%d",&iSize);

    // step 1 : Allocate the memory
    ptr = (int *)malloc(sizeof(int)* iSize);

    // step : 3 use the memory

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    
    iRet = Summation(ptr,iSize);
    fRet = Average(ptr,iSize);

    printf("Addition of All Element : %d\n",iRet);
    printf("Average of All Element : %f\n",fRet);

    // step 3 : FREE the memory
    free(ptr);

    return EXIT_SUCCESS;
}