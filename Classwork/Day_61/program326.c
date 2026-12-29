#include <stdio.h>
#include <stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("Element of the Array :");
        printf("%d\n",Arr[iCnt]);
    }

}


int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf(" Enter Number of element You want");
    scanf("%d",&iSize);

    // step 1 : Allocate the memory
    ptr = (int *)malloc(sizeof(int)* iSize);

    // step : 3 use the memory

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    
    Display(ptr,iSize);
    // step 3 : FREE the memory

    free(ptr);

    return EXIT_SUCCESS;
}