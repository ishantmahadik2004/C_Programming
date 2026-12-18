/*Write a recursive program which accept string from user and count white spaces

    Input:  HE LLo Wor lD
    Output: 3
*/

#include<stdio.h>

int WhiteSpaces(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpaces(str);
    }
    return iCount;
}

int main()
{
    char arr[20] = {'\0'};
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^'\n']s",arr);

    iRet = WhiteSpaces(arr);
    printf("Number of white spaces: %d\n",iRet);

    return 0;
}