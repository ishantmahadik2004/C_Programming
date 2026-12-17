/*Write a recursive program which string from user and return its factorial

    Input:  5
    Output: 120
*/

#include<stdio.h>

int Fact(int iNo)
{
    static int iFact = 1, iCnt = 1;

    if(iCnt <= iNo)
    {
        iFact *= iCnt;
        iCnt++;
        Fact(iNo);
    }
    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Fact(iValue);
    printf("%d\n",iRet);

    return 0;
}