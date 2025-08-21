/* Demonstrates unary operator prefix and post fix modes */

#include <stdio.h>

int a, b;

int main( void )
{
	// Sets a and b to 0 to start
	a = b = 0;
          
	// Start with incremental operator
	// Print them, decrementingeach time.
	// Use prefix mode for b, postfix mode for a 
        
	printf("Count down!\n");
        printf("Post   Pre\n");
	printf("%d     %d\n", a++, ++b);
        printf("%d     %d\n", a++, ++b);
        printf("%d     %d\n", a++, ++b);
        printf("%d     %d\n", a++, ++b);
        printf("%d     %d\n", a++, ++b);
	
	printf("\nCurrent values of a and b:\n");
        printf("%d     %d\n\n", a, b);

	printf("Count down!\n");
        printf("\nPost   Pre");
        printf("\n%d     %d", a--, --b);
        printf("\n%d     %d", a--, --b);
        printf("\n%d     %d", a--, --b);
        printf("\n%d     %d", a--, --b);
        printf("\n%d     %d\n", a--, --b);

	return 0;
}

