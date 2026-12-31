#include <stdio.h>
#include <stdlib.h>
int EvenCount(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        if(Arr[iCn] % 2 == 0)
        {
            iCount++
        }
    }
    return iCount;
}
int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

    printf("Enter number of elment :\n");
    scanf("%d",&iSize);

    //Allocat the memory
    ptr = (int *)malloc(iSize * sizeof(int));

    //Validation
    if( NULL == ptr)
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the element : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    //function Call
    iRet = EvenCount(ptr,iSize);

    printf("Number of Even elements are : %d\n",iRet);

    //free the memory
    free(ptr);

    return EXIT_SUCCESS;
}