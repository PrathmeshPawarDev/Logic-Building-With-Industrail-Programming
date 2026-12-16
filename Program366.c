#include<stdio.h>
#include<stdlib.h>

int  CountFrequency(int arr[],int iLenght,int iNo)
{
    int iCount = 0 ,iCnt = 0 ;

    for(iCnt = 0; iCnt < iLenght ; iCnt++)
    {
        if(arr[iCnt] == iNo)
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
    int iRet = 0 , iValue = 0;
  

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

    printf("Enter Number that you want to search :");
    scanf("%d",&iValue);

  
    iRet = CountFrequency(ptr,iSize,iValue);  //Function call 

    printf("Frequency  is : %d",iRet);

    free(ptr);



    return EXIT_SUCCESS;
}