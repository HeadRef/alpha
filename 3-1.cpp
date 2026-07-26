#include<string.h>
#include<stdio.h>
#define maxn 100000
int a[maxn];
int main()
{
    int n,k;
    scanf("%d%d",&n,&k);
    memset(a,0,sizeof(a));
    for(int i=1;i<=k;i++)
        for(int j=1;j<=n;j++)
            if(j%i==0) a[j]=!a[j];
    int first=1;
    for(int i=1;i<=n;i++){
    if(a[i]==1){
        if(first) first=0;
        else printf(" ");
        printf("%d",i);
        } 
    } 
    printf("\n"); 
    return 0;
}        