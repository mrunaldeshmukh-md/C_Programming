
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
    newn->Next = *Head;

    *Head = newn;
}

void DisplayProduct(PNODE Head)
{
    int iDigit = 0;
    int iProduct = 1;

    while(Head != NULL)
    {
        iProduct = 1;

        while(Head->Data != 0)
        {
            iDigit = Head->Data % 10;

            if(iDigit != 0)
            {
                iProduct = iProduct * iDigit;
            }

            Head->Data = Head->Data / 10;
        }

        printf("%d\n",iProduct);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,41);
    InsertFirst(&First,321);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    DisplayProduct(First);

    return 0;
}

