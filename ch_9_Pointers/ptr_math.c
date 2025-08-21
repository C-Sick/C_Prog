/* This program demonstrates the use of ptr math */

#include <stdio.h>
#define MAX 10 
// Declarae and intitalize  an integer array .

int i_array[MAX] = {0,1,2,3,4,5,6,7,8,9};

//Declare a pointer to int and an int varaible 

int  *i_ptr, a;

//Declare and intialize a float array

float f_array[MAX] = {.0,.1,.2,.3,.4,.5,.6,.7,.8,.9};
// Declare a pointer to float.

float  *f_ptr;

int main( void )
{
	/* Intialize the pointers */

	i_ptr = i_array;
	f_ptr = f_array;

	/* Print the array elements */
         for (a = 0; a < MAX; a++)
		printf("%d\t%f\n", *i_ptr++, *f_ptr++);

    return 0;
}
