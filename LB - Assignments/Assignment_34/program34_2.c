#include <stdio.h>
#include <stdlib.h>

int Sum(int iNo)
{
    static int iSum = 0;
    static int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
        Sum(iNo);
    }
    return iSum;
}


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("Summation of : %d\n",iRet);

    return EXIT_SUCCESS;
}