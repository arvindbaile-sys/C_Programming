// 48967
/*
    odd : 7
    Even : 6

*/

#include <stdio.h>
#include <stdlib.h>

int SumDigit(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    
    while(iNo != 0)
    {

        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
    }
    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    iRet = SumDigit(iValue);

    printf("Summetion of Digit : %d",iRet);

    return EXIT_SUCCESS;
}
