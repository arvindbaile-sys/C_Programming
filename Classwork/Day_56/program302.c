#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Arr[] = {10,20,30,40};

    int iCnt = 0;

    for(iCnt = 1; iCnt < 4; iCnt ++)
    {
        printf("%d\n",Arr[iCnt]);
    }
    return EXIT_SUCCESS;
}