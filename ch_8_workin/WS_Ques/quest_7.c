/* This programs puts random mumbers in a two dimensonal arrays */

#include <stdio.h>
#include <stdlib.h>

int x, y;
int random_array[5][4];
int main( void )
{
  for (x = 0; x < 5; x++)
  {
     for (y = 0; y < 4; y++)
     {
        random_array[x][y] = rand();
     }

  }
  /* Displaying the numbers 4 at a time */
  
  for (x = 0; x < 5; x++)
  {
     for (y = 0; y < 4; y++)
     {
        printf( "\nrandom_array[%d][%d] =", x, y );
        printf("%d", random_array[x][y]);
     }
      printf("\nPress Enter to continue. Ctrl-C to quit.");
     
      getchar();
  }
  return 0;
}
