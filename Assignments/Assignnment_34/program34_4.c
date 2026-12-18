/*Write a recursive program which accept number from user and return smallest digit

    Input:  87983
    Output: 3
*/

#include<stdio.h>

int Min(int iNo)
{
    int iDigit = 0;
    static int iMin = 9;        //Initialized with largest possible single digit integer

    //Updater
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo > 0)
    {
        iDigit = iNo % 10;
        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
        iNo = iNo / 10;
        Min(iNo);
    }
    return iMin;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    if(iValue == 0)
    {
        iRet = 0;
    }
    else
    {
        iRet = Min(iValue);
    }

    printf("Smallest number is: %d\n",iRet);

    return 0;
}