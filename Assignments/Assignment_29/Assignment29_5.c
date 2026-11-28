#include<stdio.h>
#include<stdlib.h>

int Frequency(int iLength,int Arr[],int iNo)
{
    int iCount =0;
    int iFrequency = 0;
    if(Arr[iCount]<0)
    {
        Arr[iCount] = -Arr[iCount];
    }
    for(iCount=0;iCount<iLength;iCount++)
    {
        if((Arr[iCount]==iNo))
        {
            iFrequency++;
        }
    }
    return iFrequency;
}
int main()
{
    int *ptr = NULL;
    int iSize =0,iCnt=0,iValue;
    int iRet =0;

    printf("Enter Number of elements :\n");
    scanf("%d",&iSize);
    printf("Enter Number  :\n");
    scanf("%d",&iValue);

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

    iRet=Frequency(iSize,ptr,iValue);
    printf("Frequency is %d:",iRet);
    return EXIT_SUCCESS;
}