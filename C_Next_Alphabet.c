#include <stdio.h>
int main()
{
    char a;

    scanf("%c", &a);

    if (a >= 'a' && a <= 'z')
    {
        if (a == 'z')
        {
            printf("a");
        }
        else
        {

            printf("%c", ++a);
        }
    }
    return 0;
}