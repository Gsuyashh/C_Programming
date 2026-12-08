#include<stdio.h>
#include<stdlib.h>
void SumDigits(int iLength,int Arr[])
{
    int iCnt =0;
    int iDiv = 0;
    int iSum =0;
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        iSum=0;
        iDiv = Arr[iCnt];
        while(iDiv>0)
        {
            iDiv=(Arr[iCnt]%10);
            iSum=iSum+iDiv;
            iDiv/=10;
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
    SumDigits(iSize,ptr);
    
    
    return EXIT_SUCCESS;
}