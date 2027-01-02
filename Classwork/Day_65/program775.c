#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//Bi-Directional Search

bool SearchElement(int Arr[], int iLength,int iNo)
{
    int iStart = 0 , iEnd = 0;
    bool bFlag = false;

    iStart = 0;
    iEnd = iLength -1;

    while(iStart <= iEnd)
    {
        if((Arr[iStart] == iNo) || (Arr[iEnd] == iNo))
        {
            bFlag = true;
            break;
        }
        iStart++;
        iEnd--;
    }
    return bFlag;
}

// Time Complexity 0(N/2) -> Worst

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0,iValue = 0;
    bool bRet = false;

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

    printf("Enter the the number that you want you search : \n");
    scanf("%d",&iValue);

    //function Call
    bRet = SearchElement(ptr,iSize,iValue);

    if(bRet == true)
    {
        printf("Element is prasent \n");
    }
    else
    {
        printf("Element is not prasent \n");
    }
    //free the memory
    free(ptr);

    return EXIT_SUCCESS;
}