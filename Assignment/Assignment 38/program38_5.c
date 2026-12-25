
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

void DisplayLarge(PNODE Head)
{
    int iDigit = 0;
    int iLarge = 0;
    int iTemp = 0;

    while(Head != NULL)
    {
        iTemp = Head->Data;
        iLarge = 0;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;

            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }

            iTemp = iTemp / 10;
        }

        printf("%d\n",iLarge);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,1419);
    InsertFirst(&First,15321);
    InsertFirst(&First,12501);
    InsertFirst(&First,111);

    DisplayLarge(First);

    return 0;
}
