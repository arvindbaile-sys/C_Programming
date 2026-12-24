#include <stdio.h>
#include <stdlib.h>

int main()
{
    int iCnt = 0;
    int Arr[] = {0};

    printf("Enter the Element of Array : \n");

    for(iCnt = 1; iCnt < 4; iCnt ++)
    {
        scanf("%d",&Arr[iCnt]);
    }

    for(iCnt = 0; iCnt < 4; iCnt ++)
    {
        printf("Element of : %d \n", iCnt[Arr]);
    }

    return EXIT_SUCCESS;
}