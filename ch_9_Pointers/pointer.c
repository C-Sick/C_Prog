/* this program demonstrates the use of pointers */

#include <stdio.h>

/* first we declare a variable */

int var = 1;

/* then we declare a variable to typename */

int *ptr; 

int main( void )
{
	/* intialize ptr to point to var */
 	
	ptr = &var;
	/* Access var directly and indirectly */
 	printf( "\nDirect access,  var = %d", var);
        printf( "\nIndirect access, var = %d", *ptr);

	/* Display the address of var two ways */

	printf( "\n\nThe address of var = %p", &var);
	printf("\nThe address of var = %p\n", ptr);
	
	return 0;
} 
