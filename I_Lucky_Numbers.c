#include <stdio.h>
int main()
{

    int n;
    scanf("%d", &n);

    if (n >= 10 || n <= 99)
    {
        int rem = n % 10;
        n = n / 10;
        if (rem % n == 0 || n % rem == 0)
        {
            printf("YES");
        }
        else
        {
            printf("NO");
        }
    }

    return 0;
}