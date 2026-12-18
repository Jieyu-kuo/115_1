#include <stdio.h>
int main()
{
    int score[3][4]={
        {50,60,23}
        
    }
    
    for(i=0;i<5;i++)
    {
        printf("請輸入地%d位成績:",i+1);
        scanf("%d",&score[i]);
    }
    
    for(i=0;i<5;i++)
    {
     printf("%d",&score[i]);   
    }
    return 0;
}