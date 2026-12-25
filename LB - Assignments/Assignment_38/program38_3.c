/*
    Program Name : Display Product of All Digits of Each Element
    Description  : Displays the product of the non-zero digits of every linked-list element.
    Input        : 11 -> 20 -> 32 -> 41
    Output       : 1    2    6    4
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

void DisplayProduct(PNODE Head);

void DisplayProduct(PNODE Head)
{
    int iNo = 0, iDigit = 0, iProduct = 1;
    BOOL bNonZeroFound = FALSE;

    printf("Product of non-zero digits: ");
    while (Head != NULL)
    {
        iNo = Head->Data;

        if (iNo < 0)
        {
            iNo = -iNo;
        }

        iProduct = 1;
        bNonZeroFound = FALSE;

        while (iNo != 0)
        {
            iDigit = iNo % 10;

            if (iDigit != 0)
            {
                iProduct = iProduct * iDigit;
                bNonZeroFound = TRUE;
            }

            iNo = iNo / 10;
        }

        if (bNonZeroFound == FALSE)
        {
            iProduct = 0;
        }

        printf("%d\t", iProduct);
        Head = Head->Next;
    }
    printf("\n");
}

int main(void)
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    Display(First);
    DisplayProduct(First);

    DeleteList(&First);
    return 0;
}
