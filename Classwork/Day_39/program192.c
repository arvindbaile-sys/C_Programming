/*
    Input : 4
    output : A B C D
*/

#include <stdio.h>
#include <stdlib.h>

void Pattern(int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iNo; iCnt++)   //O(2N)
    {
        printf("%c\t",'A' +iCnt);
    }
    printf("\n");
}

//Time Complexity : O(2N)

int main()
{
    int iValue = 0;

    printf("Enter the Value : \n");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}