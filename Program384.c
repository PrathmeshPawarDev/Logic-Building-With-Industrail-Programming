#include<stdio.h>
#include<stdlib.h>

void MaxMin(int arr[],int iLength)
{
    int iMin = 0 , iMax = 0 ,iCnt = 0;

    for(iCnt = 0 , iMax = arr[0] ; iCnt < iLength ; iCnt++)
    {
        if(arr[iCnt] > iMax)
        {
            iMax = arr[iCnt];
        }
    }

    for(iCnt = 0 , iMin = arr[0] ;iCnt < iLength ; iCnt++)
    {
        if(arr[iCnt] < iMin)
        {
            iMin = arr[iCnt];
        }
    }
    
    printf("Maximum Element is :%d\n",iMax);    
    printf("Minimum Element is :%d\n",iMin);


}

int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;
    int iRet = 0;
    
  

    printf("Enter how many Element :");
    scanf("%d",&iSize);


    ptr = (int *) malloc(iSize * sizeof(int ));
    if( NULL == ptr)
    {
        printf("Error : Unable to allocate memory ");
        
        return EXIT_FAILURE;
    }


    printf("Enter the elements :");
    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    MaxMin(ptr,iSize);

   

    free(ptr);



    return EXIT_SUCCESS;
}