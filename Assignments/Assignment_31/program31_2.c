/*Accept N numbers from user and return the smallest number

    Input:  N:          6
            Elements:   85  66  3   66  93  88
    Output: 3
*/

#include<stdio.h>
#include<stdlib.h>

int Minimum(int arr[], int iLength)
{
    int iCnt = 0, iMin = 0;
    for(iCnt = 0, iMin = arr[0]; iCnt < iLength; iCnt++)
    {
        if(iMin > arr[iCnt])
        {
            iMin = arr[iCnt];
        }
    }
    return iMin;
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

    iRet = Minimum(ptr, iSize);
    printf("Smallest element is: %d\n",iRet);

    free(ptr);

    return 0;
}