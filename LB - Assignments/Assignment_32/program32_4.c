#include <stdio.h>
#include <stdlib.h>

void Display()
{
    static int iCnt = 0;
    static char ch = 'A';

    if(iCnt <= 5)
    {
        printf("%c\t",ch);
        iCnt ++;
        ch ++;
        Display();
    }
    printf("\n");
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}