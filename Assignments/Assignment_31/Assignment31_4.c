#include<stdio.h>
#include<stdlib.h>

void DisplayDigits(int iLength,int Arr[])
{
    int iCnt =0;
    int iDiv = 0;
    
    int icounter =0;
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        icounter=0;
        iDiv = Arr[iCnt];
        while(iDiv>0)
        {
            iDiv/=10;
            icounter++;
        }      
        if(icounter==3)
        {
            printf("%d\n",Arr[iCnt]);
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
        printf("Enter element  %d :",iCnt);
        scanf("%d",&ptr[iCnt]);
    }
    DisplayDigits(iSize,ptr);
    
    
    return EXIT_SUCCESS;
}