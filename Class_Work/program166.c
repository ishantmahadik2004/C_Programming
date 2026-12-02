//Accept number from user and display sum of all digits in that number

#include<stdio.h>
#include<stdlib.h>

int SumDigits(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    //Updater
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum += iDigit;        //iSum = iSum + iDigit
        iNo = iNo / 10;
    }
    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = SumDigits(iValue);

    printf("Sum of digits: %d\n",iRet);

    return EXIT_SUCCESS;
}