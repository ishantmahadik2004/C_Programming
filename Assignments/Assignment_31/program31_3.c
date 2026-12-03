/*Accept N numbers from user and return the difference between largest and smallest number

    Input:  N:          6
            Elements:   85  66  3   66  93  88
    Output: 90          (93 - 3)
*/

#include<stdio.h>
#include<stdlib.h>

int Difference(int arr[], int iLength)
{
    int iCnt = 0, iMax = 0, iMin = 0;
    for(iCnt = 0, iMax = arr[0], iMin = arr[0]; iCnt < iLength; iCnt++)
    {
        if(iMax < arr[iCnt])
        {
            iMax = arr[iCnt];
        }

        if(iMin > arr[iCnt])
        {
            iMin = arr[iCnt];
        }
    }
    return (iMax - iMin);
}
int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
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

    iRet = Difference(ptr, iSize);
    printf("Difference between largest and smallest element is: %d\n",iRet);

    free(ptr);

    return 0;
}