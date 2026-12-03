/*Accept N numbers from user and display summation of each digit

    Input:  N:  6
            Elements:   8225    665     3   76      953     858  
    Output: 17  17  3   13  17  21
*/
#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int arr[], int iLength)
{
    int iCnt = 0,  iDigit = 0, iNo = 0, iSum = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum= 0;
        iNo = arr[iCnt];
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum += iDigit;
            iNo = iNo / 10;
        }
        printf("%d\t",iSum);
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

    DigitsSum(ptr, iSize);

    free(ptr);

    return 0;
}