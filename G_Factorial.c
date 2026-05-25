#include <stdio.h>
int main()
{
    int n, num;

    scanf("%d", &n);

    for (int j = 1; j <= n; j++)
    {
        long long int fact = 1;
        scanf("%d", &num);

        for (int i = 1; i <= num; i++)
        {
            if (num == 0)
            {
                printf("%lld", fact);
            }
            fact = fact * i;
        }
        printf("%lld", fact);
        printf("\n");
    }

    return 0;
}