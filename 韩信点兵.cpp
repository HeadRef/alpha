#define LOCAL
#include <stdio.h>
int main()
{
#ifdef LOCAL
    freopen("data.in","r",stdin);
    freopen("data.out","w",stdout);
#endif
    int a,b,c;
    int case_cnt = 1;
    while(scanf("%d%d%d",&a,&b,&c) == 3)
    {
        int ans = -1;
        for(int n = 10; n <= 100; n++)
        {
            if(n%3 == a && n%5 == b && n%7 == c)
            {
                ans = n;
                break;
            }
        }
        printf("Case %d: ", case_cnt++);
        if(ans != -1)
            printf("%d\n", ans);
        else
            printf("No answer\n");
    }
    return 0;
}
