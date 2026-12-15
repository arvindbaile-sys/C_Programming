#include <stdio.h>
#include <stdlib.h>

void Display(int iNo)
{
    static int iCnt = 0;

    if(iCnt < iNo)
    {
        iCnt ++;
        Display(iNo);
        
        printf("%d\t*\t",iCnt);
        iCnt --;
    }
}

int main()
{
    int iValue = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}