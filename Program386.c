#include<stdio.h>
#include<stdlib.h>

int  MaxMinDiffrence(int arr[],int iLength)
{
    int iMin = 0 , iMax = 0 ,iCnt = 0;

    for(iCnt = 0 , iMax = arr[0] , iMin = arr[0] ; iCnt < iLength ; iCnt++)
    {
        if(arr[iCnt] > iMax)
        {
            iMax = arr[iCnt];
        }
         if(arr[iCnt] < iMin)
        {
            iMin = arr[iCnt];
        }
    }

    return (iMax - iMin);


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

    iRet = MaxMinDiffrence(ptr,iSize);
    printf("Diffrence is %d\n",iRet);

   

    free(ptr);



    return EXIT_SUCCESS;
}