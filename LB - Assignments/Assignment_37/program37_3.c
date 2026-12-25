/*
    Program Name : Addition of All Even Elements in Singly Linear Linked List
    Description  : Returns the addition of all even elements present in the linked list.
    Input        : 11 -> 20 -> 32 -> 41
    Output       : 52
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

int AdditionEven(PNODE Head);

int AdditionEven(PNODE Head)
{
    int iSum = 0;

    while (Head != NULL)
    {
        if ((Head->Data % 2) == 0)
        {
            iSum = iSum + Head->Data;
        }

        Head = Head->Next;
    }

    return iSum;
}

int main(void)
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    Display(First);

    iRet = AdditionEven(First);
    printf("Addition of even elements: %d\n", iRet);

    DeleteList(&First);
    return 0;
}
