/* arryapassc --Passing an array to a function  */

#include <stdio.h>

#define MAX 10

int array[MAX], a;

int largest (int num_array[], int lenght);  /* Function accepts two arrguments */

int main( void )
{
    /* Input MAX values from the keyboard. */

    for (a = 0; a < MAX; a++)
    {
    	printf("Enter an integer value: ");
    	scanf("%d", &array[a]);
    }
    /* Call the function and display the return value.  */
    printf("\n\nLargest value = %d\n", largest (array, MAX));
   
    return 0;
}
/* Function largest() returnd the largest value  */
/* in an integer array  */

int largest(int num_array[], int lenght)
{
    int a, biggest;
    for ( a = 0; a < lenght; a++)
    {
	if (a == 0)
	    biggest = num_array[a];
	if (num_array[a] > biggest)
	    biggest = num_array[a];
    }    
    return biggest;
}




