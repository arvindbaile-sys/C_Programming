/*
    Program Name : Reverse Each Element of Singly Linear Linked List
    Description  : Reverses the digits of every element in the linked list and displays the result.
    Input        : 11 -> 28 -> 17 -> 41 -> 6 -> 89
    Output       : 11    82    71    14    6    98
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

void Reverse(PNODE Head);

void Reverse(PNODE Head)
{
    int iNo = 0, iDigit = 0, iRev = 0;

    printf("Reversed elements: ");
    while (Head != NULL)
    {
        iNo = Head->Data;
        iRev = 0;

        if (iNo < 0)
        {
            iNo = -iNo;
        }

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        printf("%d\t", iRev);
        Head = Head->Next;
    }
    printf("\n");
}

int main(void)
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    Display(First);
    Reverse(First);

    DeleteList(&First);
    return 0;
}
