//Accept number from user and display average of that number

#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
    int iDigit = 0;
    int iCount = 0;
    int iSum = 0;
    float fAverage = 0.0f;

    //Updater
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum += iDigit;
        iNo = iNo / 10;
        iCount ++;
    }

    fAverage = (float)iSum / (float)iCount;
    
    return fAverage;
}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter number: ");
    scanf("%d",&iValue);

    fRet = AverageDigits(iValue);

    printf("Average of number: %.2f\n",fRet);  //width specifier(upto 2 decimal places)

    return EXIT_SUCCESS;
}