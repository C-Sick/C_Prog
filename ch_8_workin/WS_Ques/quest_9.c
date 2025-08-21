/* This program intilizes array of ten elements and each element should have index = its value */

#include <stdio.h>

int array_of[10];
int a;

int main( void )
{
    for (a = 0; a < 10; a ++)
        array_of[a] = a ;

    for (a = 0; a < 10; a ++)
        printf( "\narray_of[%d] = %d\n", a, array_of[a] ); 

    return 0;
}
