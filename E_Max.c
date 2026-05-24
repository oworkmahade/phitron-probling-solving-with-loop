#include <stdio.h>
#include <limits.h>
int main()
{
    int n;
    scanf("%d", &n);
    int max = INT_MIN;
    // int min = INT_MAX;

    for (int i = 1; i <= n; i++)
    {
        int num;
        scanf("%d", &num);

        if (num > max)
        {
            max = num;
            // min = num;
        }
    }
    printf("%d", max);
    // printf("%d", min);
    return 0;
}