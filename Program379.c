#include<stdio.h>
#include<stdlib.h>

int Maximum(int arr[],int iLength)
{
    int iCnt = 0;
    int iMax = 0;

    iMax = arr[0];//industrial change

   

    for(iCnt = 0;iCnt < iLength ; iCnt++)
    {
        if(arr[iCnt] > iMax)
        {
            iMax = arr[iCnt];
        }
    }
    return iMax;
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


  

    iRet = Maximum(ptr,iSize);
    printf("Maximum Element is :%d\n",iRet);
   

    free(ptr);



    return EXIT_SUCCESS;
}