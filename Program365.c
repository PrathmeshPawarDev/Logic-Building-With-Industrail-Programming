#include<stdio.h>
#include<stdlib.h>

int  CountFrequency(int arr[],int iLenght)
{
    int iCount = 0 ,iCnt = 0 ;

    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
        if(arr[iCnt] == 11)
        {
            iCount++;
        }
    }

    return iCount;
   
    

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

  
    iRet = CountFrequency(ptr,iSize);  //Function call 

    printf("Frequency  is : %d",iRet);

    free(ptr);



    return EXIT_SUCCESS;
}