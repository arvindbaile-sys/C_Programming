/*
    Program Name : Display Perfect Elements from Singly Linear Linked List
    Description  : Displays all perfect numbers present in the singly linear linked list.
    Input        : 11 -> 28 -> 17 -> 41 -> 6 -> 89
    Output       : 28    6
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

int DisplayPerfect(PNODE Head);

int DisplayPerfect(PNODE Head)
{
    int i = 0, iSum = 0, iCount = 0;

    printf("Perfect elements: ");
    while (Head != NULL)
    {
        iSum = 0;

        for (i = 1; i <= Head->Data / 2; i++)
        {
            if ((Head->Data % i) == 0)
            {
                iSum = iSum + i;
            }
        }

        if ((Head->Data > 1) && (iSum == Head->Data))
        {
            printf("%d\t", Head->Data);
            iCount++;
        }

        Head = Head->Next;
    }

    if (iCount == 0)
    {
        printf("No perfect elements");
    }
    printf("\n");

    return iCount;
}

int main(void)
{
    PNODE First = NULL;

    /* Insert in reverse order because InsertFirst adds at the beginning. */
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    Display(First);
    DisplayPerfect(First);

    DeleteList(&First);
    return 0;
}
