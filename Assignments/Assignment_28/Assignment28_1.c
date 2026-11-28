#include<stdio.h>
#include<stdlib.h>
int Difference(int iLength,int Arr[])
{
    int iDiff = 0;
    int iSumEven = 0;
    int iSumOdd = 0;
    int iCount =0;
    if(Arr[iCount]<0)
    {
        Arr[iCount] = -Arr[iCount];
    }
    for(iCount=0;iCount<iLength;iCount++)
    {
        if((Arr[iCount]%2)==0)
        {
            iSumEven=Arr[iCount] +iSumEven;
        }
        else 
        {
            iSumOdd=Arr[iCount]+ iSumOdd;
        }
    }
    iDiff = iSumEven-iSumOdd;
    return iDiff;
}
int main()
{
    int *ptr = NULL;
    int iSize =0,iRet=0,iCnt=0;

    printf("Enter Number of elements :\n");
    scanf("%d",&iSize);

    ptr =(int *)malloc(iSize * sizeof(int));

    if(ptr==NULL)
    {
        printf("Unable to allocate memory");
    }

    for(iCnt =0;iCnt<iSize;iCnt++)
    {
        printf("Enter element  %d :",iCnt+1);
        scanf("%d",&ptr[iCnt]);
    }

    iRet=Difference(iSize,ptr);
    printf("Result is %d",iRet);

    return EXIT_SUCCESS;
}