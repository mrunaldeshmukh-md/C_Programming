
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

int DisplayPrime(PNODE Head)
{
    int iCnt = 0;
    int iFlag = 0;

    while(Head != NULL)
    {
        iFlag = 0;

        if(Head->Data > 1)
        {
            for(iCnt = 2; iCnt <= Head->Data/2; iCnt++)
            {
                if(Head->Data % iCnt == 0)
                {
                    iFlag = 1;
                    break;
                }
            }

            if(iFlag == 0)
            {
                printf("%d ",Head->Data);
            }
        }

        Head = Head->Next;
    }

    return 0;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First,89);
    InsertFirst(&First,22);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,20);
    InsertFirst(&First,11);

    DisplayPrime(First);

    return 0;
}
