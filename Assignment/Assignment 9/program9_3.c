#include<stdio.h>
int EvenFactorial(int iNo)
{
    int iCnt = 0;
    int iFact = 1;
    int iFirst = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    for(int iCnt = iNo; iCnt > 0; iCnt--)
    {
        if(iCnt % 2 == 0)
        {
            if(iFirst == 0)
            {
                printf(" * ");
            }

            printf("%d",iCnt);

            iFirst = 0;

            iFact = iFact * iCnt;
        }
    }
    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number\n");
    scanf("%d",&iValue);

    iRet = EvenFactorial(iValue);

    printf("\nEven Factorial of number is %d\n",iRet);

    return 0;
}