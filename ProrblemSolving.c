#include <stdio.h>
int main()
{
    int n = 0;
    scanf("%d", &n);
    if (n % 2 == 0)
    {
        int num[100], x, s, f, ni = 0;
        scanf("%d", &x);
        for (int i = 1; i <= x; i++)
        {
            scanf("%d %d", &s, &f);
            for (int t = s; t <= f; t++)
            {
                num[ni] = t;
                ni++;
            }
        }
        for (int i = 0; i < ni; i++)
        {
            printf("%d", num[i]);
        }
        for (int i = 0; i < ni; i++)
        {
            
        }
    }
    else
    {
        printf("-1");
    }
}
