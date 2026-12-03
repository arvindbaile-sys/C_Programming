// 48967
/*
   input : 6457 -> 22 -> 5.5
   input : 734 -> 14 -> 4.66

*/

#include <stdio.h>
#include <stdlib.h>

float AverageDigit(int iNo)
{
   int iDigit = 0 , iSum = 0, iCount = 0;
   float fAvg = 0.0f;
   
   if(iNo < 0)
   {
    iNo = -iNo;
   }

   while(iNo != 0)
   {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iCount++;
        iNo = iNo / 10;
   }
   
   fAvg = (float)iSum / (float)iCount ;  // Need of type casting
   return fAvg;
}


int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    fRet = AverageDigit(iValue);

    printf("Average of Digit : %.2f\n",fRet);

    return EXIT_SUCCESS;
}
