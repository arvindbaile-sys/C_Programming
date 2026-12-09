/*
    Program Name : Display All Numbers Containing Three Digits
    Description  : Count the digits of each array element using the / and %
                   operators, and display elements having exactly 3 digits.
    Input        : Number of elements and array elements.
    Output       : Display all array elements containing exactly three digits.
    Author       : Arvind Madhav Baile
    Date         : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

// Displays array elements that contain exactly three digits.
void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iNo = 0, iDigit = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iDigit = 0;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        if(iNo == 0)
        {
            iDigit = 1;
        }

        while(iNo != 0)
        {
            iDigit++;
            iNo = iNo / 10;
        }

        if(iDigit == 3)
        {
            printf("%d\\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements\\n");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("Invalid number of elements");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements\\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    Digits(p,iSize);

    free(p);

    return 0;
}
