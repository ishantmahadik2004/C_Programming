//Accept a number from user and check whether it is palindrome or not
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPalindrome(int iNo)
{
    int iDigit = 0;
    int iRev = 0;
    int iTemp = 0;

    iTemp = iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;  
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;             
    }
    if(iRev == iTemp)                 //Issue Solved
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int iValue = 0;
    bool bRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    bRet = CheckPalindrome(iValue);

    if(bRet == true)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not palindrome");
    }

    return EXIT_SUCCESS;
}