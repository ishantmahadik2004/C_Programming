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


int CountDigits(int iNo)
{
    int iCount = 0;

    //Updater
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iNo = iNo / 10;
        iCount++;
    }
    return iCount;
}

float AverageDigits(int iTotal, int iFrequency)
{
    float fAns = 0.0f;

    fAns = (float)iTotal / (float)iFrequency;

    return fAns;
}

int main()
{
    int iValue = 0, iSum = 0, iCount = 0;
    float fAvg = 0.0f;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iSum =  SumDigits(iValue);
    iCount = CountDigits(iValue);

    fAvg = AverageDigits(iSum, iCount);

    printf("Number of  Digits: %d\n",iCount);

    printf("Sum of digits: %d\n",iSum);

    printf("Average of number: %.2f\n",fAvg);  //width specifier(upto 2 decimal places)

    return EXIT_SUCCESS;
}