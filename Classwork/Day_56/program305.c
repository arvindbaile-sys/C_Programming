#include <stdio.h>
#include <stdlib.h>

int main()
{
    int iCnt = 0;
    float Arr[] = {0.0};

    printf("Enter the Element of Array : \n");

    for(iCnt = 0; iCnt < 4; iCnt ++)
    {
        scanf("%f",&Arr[iCnt]);
    }

    for(iCnt = 0; iCnt < 4; iCnt ++)
    {
        printf("Element of : %f\n",iCnt[Arr]);
    }
    return EXIT_SUCCESS;
}