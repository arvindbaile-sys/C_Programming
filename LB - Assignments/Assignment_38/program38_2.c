/*
    Program Name : Display Palindrome Elements from Singly Linear Linked List
    Description  : Displays all elements whose digits read the same forward and backward.
    Input        : 11 -> 28 -> 17 -> 414 -> 6 -> 89
    Output       : 11    414    6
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

void DisplayPalindrome(PNODE Head);

void DisplayPalindrome(PNODE Head)
{
    int iNo = 0, iDigit = 0, iRev = 0;
    BOOL bFound = FALSE;

    printf("Palindrome elements: ");
    while (Head != NULL)
    {
        iNo = Head->Data;
        iRev = 0;

        if (iNo >= 0)
        {
            int iTemp = iNo;

            while (iTemp != 0)
            {
                iDigit = iTemp % 10;
                iRev = (iRev * 10) + iDigit;
                iTemp = iTemp / 10;
            }

            if (iNo == iRev)
            {
                printf("%d\t", iNo);
                bFound = TRUE;
            }
        }

        Head = Head->Next;
    }

    if (bFound == FALSE)
    {
        printf("No palindrome elements");
    }
    printf("\n");
}

int main(void)
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    Display(First);
    DisplayPalindrome(First);

    DeleteList(&First);
    return 0;
}
