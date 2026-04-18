    #include <stdio.h>
    int main()
    {

        int t;
        scanf("%d", &t);

        if (t > 0)
        {
            for (int i = 1; i <= t; i++)
            {
                int n;
                scanf("%d ", &n);

                int result = 1;
                for (int f = 1; f <= n; f++)
                {
                    result = result * f;
                }
                printf("%d\n", result);
            }
        }
        return 0;
    }