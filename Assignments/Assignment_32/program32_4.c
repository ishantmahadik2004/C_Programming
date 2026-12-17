/*Write a recursive program which display below pattern

    Input:  A   B   C   D   E   F
*/ 

#include<stdio.h>

void Display()
{
    static char ch = 'A';

    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}

int main()
{
    Display();

    return 0;
}