#include <stdio.h>
#include <stdlib.h>

int Fact(int iNo)
{
    static int iCnt = 1;
    static int iSum = 1;

    if(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt ++;
        Fact(iNo);
    }
    return iSum;
}


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("Factorial of : %d\n",iRet);

    return EXIT_SUCCESS;
}