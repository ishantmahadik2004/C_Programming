/*Accept N numbers from user and display all such numbers which contains 3 digits in it

    Input:  N:  6
            Elements:   8225    665     3   76      953     858  
    Output: 665 953 858
*/
#include<stdio.h>
#include<stdlib.h>

void Digits(int arr[], int iLength)
{
    int iCnt = 0,  iDigit = 0, iCount = 0, iNo = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iCount = 0;
        iNo = arr[iCnt];
        while(iNo != 0)
        {
            if(iCount <= 3)
            {
                iDigit = iNo % 10;
                iCount++;
                iNo = iNo / 10;
            }
            else
            {
                break;
            }
        }
        if(iCount == 3)
        {
            printf("%d\t",arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *ptr = NULL;

    printf("Enter number of elements: ");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error: Uanble to allocate memory");

        return -1;
    }

    printf("Enter %d elements \n",iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ",(iCnt + 1));
        scanf("%d",&ptr[iCnt]);
    }

    Digits(ptr, iSize);

    free(ptr);

    return 0;
}