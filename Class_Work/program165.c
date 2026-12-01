//Accept number from user and display all even and odd digits in that number
/*
    48967
    Odd:    7
    Even:   6
    Odd:    9
    Even:   8
    Even:   4 
*/
#include<stdio.h>
#include<stdlib.h>

void DisplayDigits(int iNo)
{
    int iDigit = 0;

    //Updater
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if((iDigit % 2) == 0)
        {
            printf("Even:   %d\n",iDigit);
        }
        else
        {
            printf("Odd:    %d\n",iDigit);
        }
        iNo = iNo / 10;
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    DisplayDigits(iValue);

    return EXIT_SUCCESS;
}