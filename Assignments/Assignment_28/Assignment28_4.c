#include<stdio.h>
#include<stdlib.h>
void Display(int iLength,int Arr[])
{
    int iCount =0;
    if(Arr[iCount]<0)
    {
        Arr[iCount] = -Arr[iCount];
    }
    for(iCount=0;iCount<iLength;iCount++)
    {
        if((Arr[iCount]%3)==0 && (Arr[iCount]%5)==0)
        {
            printf("%d\n",Arr[iCount]);
        }
    }
}
int main()
{
    int *ptr = NULL;
    int iSize =0,iCnt=0;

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

    Display(iSize,ptr);
    
    return EXIT_SUCCESS;
}