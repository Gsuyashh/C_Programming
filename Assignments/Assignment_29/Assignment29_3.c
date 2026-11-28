#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool Check(int iLength,int Arr[])
{
    int iCount =0;
    bool fbool = false;
    if(Arr[iCount]<0)
    {
        Arr[iCount] = -Arr[iCount];
    }
    for(iCount=0;iCount<iLength;iCount++)
    {
        if((Arr[iCount]==11))
        {
            fbool = true;
        }
    }
    return fbool;
}
int main()
{
    int *ptr = NULL;
    int iSize =0,iCnt=0;
    bool fRet =false;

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

    fRet=Check(iSize,ptr);
    if(fRet==true)
    {
        printf("11 is Present");
    }
    else
    {
        printf("11 is Absent");
    }
    return EXIT_SUCCESS;
}