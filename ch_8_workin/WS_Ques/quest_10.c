/* This Program shows the code from the book the correct answer how the author wrote it */

#include <stdio.h>
#define ARRAYSIZE 10 

int array_of[ARRAYSIZE] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
int new_array[ARRAYSIZE];
int a;

int main( void )
{
    for (a = 0; a < ARRAYSIZE; a ++)
    {    
        new_array[a] = array_of[a] + 10;
    } 
   
    for (a = 0; a < ARRAYSIZE; a ++)
     {
         printf( "\narray_of[%d] = %d \tnew_array[%d] = %d", a, array_of[a], a, new_array[a] ); 
     }
    return 0;
}
