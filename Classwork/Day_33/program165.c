// 48967
/*
    odd : 7
    Even : 6

*/

#include <stdio.h>
#include <stdlib.h>

void DisplayDigit(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    
    while(iNo != 0)
    {

        iDigit = iNo % 10;
        if ((iDigit % 2) != 0)
        {
            printf("Odd :%d\n",iDigit);

        }
        else
        {
            printf("Even :%d\n",iDigit);
        }
        
        iNo = iNo / 10;
    }
}

int main()
{
    int iValue = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    Displayigit(iValue);

    return EXIT_SUCCESS;
}
