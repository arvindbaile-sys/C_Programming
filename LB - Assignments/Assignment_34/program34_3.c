#include <stdio.h>
#include <stdlib.h>

int Strlen(char *str)
{
    static int iCnt = 0;


    if(*str != '\0')
    {
        iCnt ++;
        str ++;
        Strlen(str);
    }
    return iCnt;
}


int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%s",arr);

    iRet = Strlen(arr);
    printf("String Lenght %d\n",iRet);

    return EXIT_SUCCESS;
}