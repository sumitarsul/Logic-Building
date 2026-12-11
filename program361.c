#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Ente the Number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)      //ISSUE RESOLVED
    {
        printf("Error : Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter The elements :\n");
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    // Function Call

    free(ptr);

    return EXIT_SUCCESS;
}