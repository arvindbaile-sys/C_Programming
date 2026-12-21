// $ % # *

#include <stdio.h>
#include <stdlib.h>

int countFrequencyX(char *str)
{
    int iCountSmall = 0, iCountCapital = 0, iCountDigit = 0, iCountSpecial = 0;

    while(*str != '\0')
    {
        if((*str >= 'a' && *str <= 'z'))
        {
            iCountSmall++;
        }
        else if((*str >= 'A' && *str <= 'Z' ))
        {
            iCountCapital++;
        }
        else if(*str >= '0' && *str <= '9')
        {
            iCountDigit++;
        }
        else if()
        {
            iCountSpecial++;
        }
        else
        {
            printf("Invalid input");
        }
        str++;
    }

    printf("NUmber of capital letter : %d\n",iCountCapital);
    printf("NUmber of small letter : %d\n",iCountSmall);
    printf("NUmber of digit letter : %d\n",iCountDigit);
    printf("NUmber of simball letter : %d\n",iCountSpecial);
    
}

int main()
{
    char Arr[100] = {'\0'};

    int iRet = 0 ;

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    countFrequency(Arr);

    return EXIT_SUCCESS;
}