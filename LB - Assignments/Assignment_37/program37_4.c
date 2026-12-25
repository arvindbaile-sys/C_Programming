/*
    Program Name : Second Maximum Element from Singly Linear Linked List
    Description  : Returns the second largest distinct element present in the linked list.
    Input        : 110 -> 230 -> 320 -> 240
    Output       : 240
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

int SecMaximum(PNODE Head);

int SecMaximum(PNODE Head)
{
    int iMax = 0, iSecondMax = 0;
    BOOL bMaxFound = FALSE, bSecondFound = FALSE;

    while (Head != NULL)
    {
        if ((bMaxFound == FALSE) || (Head->Data > iMax))
        {
            if ((bMaxFound == TRUE) && (Head->Data != iMax))
            {
                iSecondMax = iMax;
                bSecondFound = TRUE;
            }

            iMax = Head->Data;
            bMaxFound = TRUE;
        }
        else if ((Head->Data < iMax) &&
                 ((bSecondFound == FALSE) || (Head->Data > iSecondMax)))
        {
            iSecondMax = Head->Data;
            bSecondFound = TRUE;
        }

        Head = Head->Next;
    }

    if (bSecondFound == FALSE)
    {
        printf("Second maximum element does not exist.\n");
        return 0;
    }

    return iSecondMax;
}

int main(void)
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    Display(First);

    iRet = SecMaximum(First);
    printf("Second maximum element: %d\n", iRet);

    DeleteList(&First);
    return 0;
}
