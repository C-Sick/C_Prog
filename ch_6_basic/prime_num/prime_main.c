#include <stdio.h>
#include "prime_uit.h"

int main()
{
    for (int i = 2; i <= 50; i++)
      {
        if (is_prime(i))
        {
           printf("%d is prime!\n", i);
        }
      }
     return 0;
}

