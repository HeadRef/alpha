#include<stdio.h>
#define INF 1000000
int main()
{
    int x,n=0,min=INF,max=-INF;
    while(scanf("%d",&x)==1)
    {
        n++;
        if(x<min)
            min=x;
        if(x>max)
            max=x;
    }
    printf("Min=%d\nMax=%d\n",min,max);
}