/*
    iRow = 3
    iCol = 4

    # * * *
    $ # * *
    $ $ # *
    $ $ $ #
*/

#include <stdio.h>
#include <stdlib.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    
    if(iRow != iCol)
    {
        printf("Invalid Input\n");
        return;
    }
    for(i = 1; i <= iRow; i++)
    {
        
        for(j = 1; j <= iCol; j++)
        {
            if(i == j)            //Diagonal
            {
                printf("#\t");
            }
            else if(i > j)        //Lower Trangle 
            {
                printf("$\t");
            }
            else                 //Uper Trangle
            {
                printf("*\t");
            }
        }
        printf("\n\n");
    }
    
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter the Row :");
    scanf("%d",&iValue1);

    printf("Enter the Columns :");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);

    return EXIT_SUCCESS;
}