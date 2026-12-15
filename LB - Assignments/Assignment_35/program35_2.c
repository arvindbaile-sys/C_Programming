#include <stdio.h>
#include <stdlib.h>

int Max(int iNo)
{
    static int iMax = 0;
    int iCnt = 0;

    if(iNo != 0)
    {
        iCnt = iNo % 10;

        if(iCnt > iMax)
        {
            iMax = iCnt;
        }
        iNo = iNo / 10;
        Max(iNo);
    }



    return iMax;
}


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("Max Number of : %d\n",iRet);

    return EXIT_SUCCESS;
}