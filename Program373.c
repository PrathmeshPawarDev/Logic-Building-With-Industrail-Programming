#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool  SearchElement(int arr[],int iLenght,int iNo)
{
    int  iCnt = 0;
    bool bFlag = false;

    for(iCnt = iLenght-1; iCnt >= 0 ; iCnt--)
    {
        if(arr[iCnt] == iNo)
        {
           bFlag =  true ;
           break;           //Early Exit  
        }
    }

 
    return bFlag;
 
   
    

}
//Time complexity : O(N)

int main()
{
    int *ptr = NULL;
    int iSize = 0,iCnt = 0;
    int  iValue = 0;
    bool bRet = false;
  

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

    bRet = SearchElement(ptr,iSize,iValue);

    if(bRet == true)
    {
        printf("Element is present ");
    }
    else
    {
        printf("Element is not present ");
    }
   

    free(ptr);



    return EXIT_SUCCESS;
}