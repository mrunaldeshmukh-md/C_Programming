#include<stdio.h>
int OddFactorial(int iNo)
{
    int iCnt = 0;
    int iFact = 1;
    int iFirst = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    for(int iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if(iCnt % 2 != 0)
        {
            printf("%d", iCnt);

            if(iCnt + 2 <= iNo)
            {
                printf(" * ");
            }
            iFact = iFact * iCnt;
        }
    }
    printf("\n");

    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number\n");
    scanf("%d",&iValue);

    iRet = OddFactorial(iValue);

    printf("\nOdd Factorial of number is %d\n",iRet);

    return 0;
}