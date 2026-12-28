#include <stdio.h>
#include <stdlib.h>


int main()
{
    int *ptr = NULL;
    int iSize = 0;

    printf(" Enter Number of element You want");
    scanf("%d",&iSize);

    // step 1 : Allocate the memory
    ptr = (int *)malloc(sizeof(int)* iSize);

    // step : 3 use the memory


    // step 3 : FREE the memory

    free(ptr);

    return EXIT_SUCCESS;
}