// 48967
/*
   input : 6457 -> 22 -> 5.5
   input : 734 -> 14 -> 4.66

*/

// rewrite program


#include <stdio.h>
#include <stdlib.h>

float AverageDigit(int iNo)
{
    int iDigit = 0;
    float fSum = 0.0f;
    int iCount = 0;

    while((iNo / 2) == 0)
    {
        iNo= iDigit % 10;
        fSum = fSum / iNo;
        iNo = iDigit / 10;
        iCount++;
    }
    return fSum;
}


int main()
{
    int iValue = 0;
    float fRet = 0.0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    fRet = AverageDigit(iValue);

    printf("Average of Digit : %lf\n",fRet);

    return EXIT_SUCCESS;
}
