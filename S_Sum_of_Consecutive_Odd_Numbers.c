#include <stdio.h>
int main()
{

    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        int x, y;
        scanf("%d, %d", &x, &y);

        int result = 0;
        if (x > y)
        {
            int s = x;
            x = y;
            y = s;
        }

        for (int j = x; j < y; j++)
        {
            if (x % 2 == 1)
            {
                printf("odd = %d", j);
            }
        }
    }

    return 0;
}