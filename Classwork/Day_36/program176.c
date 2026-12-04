/*
    8998
    14341
    7007

*/
#include <stdio.h>
#include <stdlib.h>

bool CheckPallindrome(int iNo)
{
    int iDigit = 0;
    int iRev = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;

    }
    if(iRev == iNo)        //Issue
    {
        return true;
    }
    else
    {
        return false;
    }
    
    
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    bRet = CheckPallindrome(iValue);


    printf("Pallindrome is : %d\n",bRet);

    if(bRet == iValue)
    {
        printf("number is pallindreme");
    }
    else
    {
        printf("number is not pallindreme");;
    }
    

    return EXIT_SUCCESS;
}
