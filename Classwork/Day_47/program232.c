#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char Arr[20] = "Ganesh Pune";
    printf("%s\n",Arr);

    printf("Size of Array is : %d\n",sizeof(Arr));
    printf("Length os string is : %d\n",strlen(Arr));
    
    return EXIT_SUCCESS;
}