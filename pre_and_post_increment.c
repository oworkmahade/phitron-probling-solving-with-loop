#include <stdio.h>
int main()
{
    // int x = 10;
    // int y = x++;
    // 11 10

    // int x = 10;
    // int y = ++x;
    // 11 11

    int x = 10;
    int y = x++;
    int z = ++y;
    // 11 11 11

    printf("%d %d %d", x, y, z++);
    printf(" %d", z);
    return 0;
}

// x=11, y=11, z=11

// x=9
