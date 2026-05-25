#include <stdio.h>
int main()
{
    int n = 5;
    // nested loop
    for (int j = 1; j <= 5; j++)
    {
        for (int i = 1; i <= n; i++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }

    return 0;
}
