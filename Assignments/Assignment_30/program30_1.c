/*Accept N numbers from user and return difference between summation of even elements and summation of odd elements

    Input:  N:          6
            Elements:   85  66  3   80  93  88
    Output: 53          (234 - 181)
*/

#include<stdio.h>
#include<stdlib.h>

int Difference(int arr[], int iLength)
{
    int iCnt = 0, iEvenSum = 0, iOddSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((arr[iCnt] % 2) == 0)
        {
            iEvenSum += arr[iCnt];
        }
        else
        {
            iOddSum += arr[iCnt];
        }
    }
    return (iEvenSum - iOddSum);
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *ptr = NULL;

    printf("Enter number of elements: ");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error: Unable to allocate memory");

        return -1;
    }

    printf("Enter %d elements \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ",(iCnt + 1));
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Difference(ptr, iSize);
    printf("Result is: %d\n",iRet);

    free(ptr);

    return 0;
}