
#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int Data;
    struct node *Next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = NULL;

    if(*Head == NULL)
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
    while(Head != NULL)
    {
        printf("|%d|->",Head->Data);
        Head = Head->Next;
    }
    printf("NULL\n");
}

void Reverse(PNODE Head)
{
    int iDigit = 0;
    int iRev = 0;

    while(Head != NULL)
    {
        iRev = 0;

        while(Head->Data != 0)
        {
            iDigit = Head->Data % 10;
            iRev = (iRev * 10) + iDigit;
            Head->Data = Head->Data / 10;
        }

        Head->Data = iRev;

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,89);
    InsertFirst(&First,6);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);

    printf("Before Reverse:\n");
    Display(First);

    Reverse(First);

    printf("After Reverse:\n");
    Display(First);

    return 0;
}
