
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

int DisplayPerfect(PNODE Head)
{
    int iCnt = 0;
    int iSum = 0;

    while(Head != NULL)
    {
        iSum = 0;

        for(iCnt = 1; iCnt <= Head->Data/2; iCnt++)
        {
            if(Head->Data % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if(iSum == Head->Data)
        {
            printf("%d ",Head->Data);
        }

        Head = Head->Next;
    }

    return 0;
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

    DisplayPerfect(First);

    return 0;
}
