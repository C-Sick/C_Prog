#include <stdio.h>

int product_of(int a, int b);

int main( void )
{
    int a, b;  /* Delcaratin of two interger variable */

    printf("Enter two numbers separated by a space: ");
    scanf("%d %d", &a, &b);

    int result = product_of(a, b);

    printf ("The product of %d and %d is %d\n", a, b, result);
    
    return 0;
}
int product_of( int a, int b)
{
    return a * b;
}
