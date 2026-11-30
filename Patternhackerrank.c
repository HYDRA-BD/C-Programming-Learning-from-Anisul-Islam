#include <stdio.h>

int main()
{

    int n;
    scanf("%d", &n);
    for (int c = n; c >= 1; c--)
    {
        for (int r = n; r >= 1; r--)
        {
            if (r > c)
            {
                printf("%d", r);
            }
            else
            {
                printf("%d", c);
            }
        }
        for (int r = 2; r <= n; r++)
        {
            if (r > c)
            {
                printf("%d", r);
            }
            else
            {
                printf("%d", c);
            }
        }
        printf("\n");
    }
    for (int c = 2; c <= n; c++)
    {
        for (int r = n; r >= 1; r--)
        {
            if (r > c)
            {
                printf("%d", r);
            }
            else
            {
                printf("%d", c);
            }
        }
        for (int r = 2; r <= n; r++)
        {
            if (r > c)
            {
                printf("%d", r);
            }
            else
            {
                printf("%d", c);
            }
        }
        printf("\n");
    }
    return 0;
}