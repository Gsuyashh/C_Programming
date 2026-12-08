#include<stdio.h>
#include<stdlib.h>

int Minimum(int iLength,int Arr[])
{
    int iCnt =0;
    int iMin =Arr[0];
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]<iMin)
        {
            iMin=Arr[iCnt];
        }
    }
    return iMin;
    
}
int main()
{
    int *ptr = NULL;
    int iSize =0,iCnt=0;
    int iRet =0;

    printf("Enter Number of elements :\n");
    scanf("%d",&iSize);
    ptr =(int *)malloc(iSize * sizeof(int));

    if(ptr==NULL)
    {
        printf("Unable to allocate memory");
    }

    for(iCnt =0;iCnt<iSize;iCnt++)
    {
        printf("Enter element  %d :",iCnt);
        scanf("%d",&ptr[iCnt]);
    }
    iRet=Minimum(iSize,ptr);
    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}