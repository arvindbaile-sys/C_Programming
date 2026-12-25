/*
    Program Name : Display Smallest Digit of Each Element
    Description  : Displays the smallest digit present in each linked-list element.
    Input        : 11 -> 250 -> 532 -> 415
    Output       : 1    0    2    1
    Author       : Arvind Madhav Baile
    Date         : 25/12/2026
*/

#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    if (newn == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    newn->Next = NULL;
    newn->Data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

void Display(PNODE Head)
{
    printf("Linked list: ");
    while (Head != NULL)
    {
        printf("|%d| -> ", Head->Data);
        Head = Head->Next;
    }
    printf("NULL\n");
}

void DeleteList(PPNODE Head)
{
    PNODE temp = NULL;

    while (*Head != NULL)
    {
        temp = *Head;
        *Head = (*Head)->Next;
        free(temp);
    }
}

void DisplaySmall(PNODE Head);

void DisplaySmall(PNODE Head)
{
    int iNo = 0, iDigit = 0, iSmall = 9;

    printf("Smallest digits: ");
    while (Head != NULL)
    {
        iNo = Head->Data;

        if (iNo < 0)
        {
            iNo = -iNo;
        }

        iSmall = 9;

        if (iNo == 0)
        {
            iSmall = 0;
        }

        while (iNo != 0)
        {
            iDigit = iNo % 10;

            if (iDigit < iSmall)
            {
                iSmall = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iSmall);
        Head = Head->Next;
    }
    printf("\n");
}

int main(void)
{
    PNODE First = NULL;

    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    Display(First);
    DisplaySmall(First);

    DeleteList(&First);
    return 0;
}
