#include <stdio.h>
#include <stdlib.h>

int main()
{
    int iCnt = 0;
    int Arr[] = {0};

    printf("Enter the Element of Array : \n");

    scanf("%d",&Arr[0]);
    scanf("%d",&Arr[1]);
    scanf("%d",&Arr[2]);
    scanf("%d",&Arr[3]);

    for(iCnt = 0; iCnt < 4; iCnt ++)
    {
        printf("Element of : %d\n",iCnt[Arr]);
    }

    return EXIT_SUCCESS;

}