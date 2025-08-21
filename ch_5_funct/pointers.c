/* Demonstrates basic pointer use */

#include <stdio.h>

/* Declare and initalize an int varaible */

int var = 1; 

/* Declare a pointer to int */

int *ptr;

int main( void )
{
    /* Intialize ptr to point to var */

    ptr = &var;

    /* Accee var directlty and indirectly */

    printf("\nDirect access, var = %d", var);
    printf("\nIndirect access, var = %d", *ptr);
    
    /* Display the address of var two ways */

    printf("\nDirect access, var = %p", &var);
    printf("\nDirect access, var = %p", &ptr);

    return 0;
}
