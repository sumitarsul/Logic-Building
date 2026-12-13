#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


// Linear Search

bool SearchElement(int Arr[],int iLength,int iNo)
{
    int iCnt = 0;
    bool bFlag = false;
    
    iCnt = 0;
    while(iCnt<iLength)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = true;
            break;                      
        } 
        iCnt++;
    } 
      
    return bFlag;
}

//Time Complexity : O(N)

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0,iValue = 0;
    bool bRet = false;

    printf("Ente the Number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)      
    {
        printf("Error : Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter The elements :\n");
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    printf("Enter the Number that you want to surch\n");
    scanf("%d",&iValue);

    bRet = SearchElement(ptr,iSize,iValue);
    if(bRet == true)
    {
        printf("Element is Prestent\n");
    }
    else 
    {
        printf("There is no such a Element\n");
    }

    free(ptr);

    return EXIT_SUCCESS;
}