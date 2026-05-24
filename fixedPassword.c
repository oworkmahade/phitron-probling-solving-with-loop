#include <stdio.h>
int main()
{

    int num;

    for (;;)
    {
        scanf("%d\n", &num);
        if (num == 1999)
        {
            printf("Correct\n");
            break;
        }
        else
        {
            printf("Wrong\n");
        }
    }
    return 0;
}
