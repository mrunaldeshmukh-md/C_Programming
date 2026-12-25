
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

void DisplaySmall(PNODE Head)
{
    int iDigit = 0;
    int iSmall = 9;
    int iTemp = 0;

    while(Head != NULL)
    {
        iTemp = Head->Data;
        iSmall = 9;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;

            if(iDigit < iSmall)
            {
                iSmall = iDigit;
            }

            iTemp = iTemp / 10;
        }

        printf("%d\n",iSmall);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,415);
    InsertFirst(&First,5321);
    InsertFirst(&First,1250);
    InsertFirst(&First,11);

    DisplaySmall(First);

    return 0;
}
