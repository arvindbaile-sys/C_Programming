/*
    Program Name : Display Prime Elements from Singly Linear Linked List
    Description  : Displays all prime numbers present in the singly linear linked list.
    Input        : 11 -> 20 -> 17 -> 41 -> 22 -> 89
    Output       : 11    17    41    89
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

int DisplayPrime(PNODE Head);

int DisplayPrime(PNODE Head)
{
    int i = 0, iCount = 0;
    BOOL bPrime = FALSE;

    printf("Prime elements: ");
    while (Head != NULL)
    {
        bPrime = TRUE;

        if (Head->Data <= 1)
        {
            bPrime = FALSE;
        }
        else
        {
            for (i = 2; i <= Head->Data / 2; i++)
            {
                if ((Head->Data % i) == 0)
                {
                    bPrime = FALSE;
                    break;
                }
            }
        }

        if (bPrime == TRUE)
        {
            printf("%d\t", Head->Data);
            iCount++;
        }

        Head = Head->Next;
    }

    if (iCount == 0)
    {
        printf("No prime elements");
    }
    printf("\n");

    return iCount;
}

int main(void)
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    Display(First);
    DisplayPrime(First);

    DeleteList(&First);
    return 0;
}
