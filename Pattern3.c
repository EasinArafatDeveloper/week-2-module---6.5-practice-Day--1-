#include <stdio.h>
int main()
{

    int n;
    scanf("%d", &n);
    char capi = 'A';
    // capi = ++capi;
    // printf("%c", capi);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%c ", capi);
        }
        capi = ++capi;
        printf("\n");
    }

    return 0;
}