#include <stdio.h>

int main()
{
    int value[3] = {1, 2, 3};
    for(int i = 0; i < 3; i++)
       {
           printf("Index %d contains: %d\n", i, value[i]);
       }
    return 0;
}

