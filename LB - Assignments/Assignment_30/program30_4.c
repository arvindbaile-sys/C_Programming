/*
    Program Name : Display Array Elements Within a Given Range
    Description  : Display elements greater than or equal to the starting point
                   and less than or equal to the ending point using the >= and
                   <= relational operators with the && logical AND operator.
    Input        : Number of elements, starting point, ending point, and array elements.
    Output       : Display all array elements within the given range (inclusive).
    Author       : Arvind Madhav Baile
    Date         : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

// Displays all elements that lie within the given range.
void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&iSize);

    printf("Enter the starting point\n");
    scanf("%d",&iValue1);

    printf("Enter the ending point\n");
    scanf("%d",&iValue2);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    Range(p,iSize,iValue1,iValue2);

    free(p);

    return 0;
}
