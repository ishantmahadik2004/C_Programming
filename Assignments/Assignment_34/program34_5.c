/*Write a  recursive program which accept number from user and return product of it's digits

    Input:  523
    Output: 30
*/

#include<stdio.h>

int Mult(int iNo)
{
    static int iDigit = 0, iMul = 1;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMul *= iDigit;
        iNo = iNo / 10;
        Mult(iNo);
    }
    return iMul;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Mult(iValue);
    printf("Product is: %d\n",iRet);

    return 0;
}