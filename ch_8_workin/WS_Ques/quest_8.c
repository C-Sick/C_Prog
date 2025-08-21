/* This program prints the the avarage of one thousand variables before printing the individual values */

#include <stdio.h>
#include <stdlib.h>

int rand_ar[1000];
int a;
long total = 0;

int main( void )
{
  /* Fill the array with random numbers. */
  /* Using the rand function from c library. */
  
  for (a = 0; a < 1000; a ++)
  {
     rand_ar[a] = rand();
     total += rand_ar[a];
  }
  printf("\n\nAverage is: %ld\n", total/1000);
  /* Now display the array elements 10 at time. */

  for (a = 0; a < 1000; a++)
 {
      printf("\nrand_ar[%d] = ", a);
      printf("%d", rand_ar[a]);
  
      if ( a % 10 == 0 && a > 0 )
      {
          printf("\nPress Enter to continue, Ctrl-C to quit.");
          getchar();
     }
}  
 return 0;
}
