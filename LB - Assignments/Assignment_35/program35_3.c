#include <stdio.h>
#include <stdlib.h>

int Small(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCnt++;
        }
        str++;
        Small(str);
    }
    return iCnt;
}

int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter String : ");
    scanf("%[^\n]s", Arr);

    iRet = Small(Arr);

    printf("Number of small characters : %d\n", iRet);

    return EXIT_SUCCESS;
}
