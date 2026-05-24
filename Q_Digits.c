#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int num;

    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &num);
        // if (num == 0)
        // {
        //     printf("0");
        // }

        // while (num != 0)

        do
        {
            int digit = num % 10;
            printf("%d ", digit);
            num = num / 10;
        } while (num != 0);
        printf("\n");
    }

    return 0;
}