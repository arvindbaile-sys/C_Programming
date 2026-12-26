#include <stdio.h>
#include <stdlib.h>

void Diplay()
{
    printf("%d\n",*ptr);

    ptr++;
    printf("%d\n",*ptr);

    ptr++;
    printf("%d\n",*ptr);

    ptr++;
    printf("%d\n",*ptr);
}


int main()
{
    int Arr[5] = {11,21,51,101,111};

    Diplay(Arr);

    return EXIT_SUCCESS;
}