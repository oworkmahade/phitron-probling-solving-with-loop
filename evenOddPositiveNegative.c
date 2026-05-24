#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int num;
    int evenCount = 0, oddCount = 0, positiveCount = 0, negativeCount = 0;

    for (int i = 1; i <= n; i++)
    {
        scanf("%d ", &num);
        if (num % 2 == 0)
        {
            evenCount++;
        }
        else
        {
            oddCount++;
        }

        if (num > 0)
        {
            positiveCount++;
        }
        else if (num < 0)
        {
            negativeCount++;
        }
    }
    printf("Even: %d\nOdd: %d\nPositive: %d\nNegative: %d", evenCount, oddCount, positiveCount, negativeCount);

    return 0;
}