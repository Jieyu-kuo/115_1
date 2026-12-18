#include <stdio.h>
void count(int n)
{
    if(n==0)
    {
        return;
    }
    printf("解鎖第%d 層魔法能量\n",n);
    count(n-1);
}
int main()
{
    int n;
    printf("請輸入魔法金字塔層數：");
    scanf("%d",&n);
    count(n);
    printf("所有樓層姐所完成!");
    return 0;
}