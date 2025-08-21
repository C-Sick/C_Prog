/* Demonstrates basic pointer use */

#include <stdio.h>

/* Declare and initalize an int varaible */

int var = 1;
short vshort = 12252;
char vchar = 90;
float vfloat = 1200.156004;

/* Declare a pointer to int */

int *ptr;
short *p_vshort;
char *p_vchar;
float *p_vfloat;

int main( void )
{
    /* Intialize ptr to point to var */

    ptr = &var;
    p_vshort = &vshort;
    p_vchar = &vchar;
    p_vfloat = &vfloat;

    /* Accee var directlty and indirectly */

    printf("\nDirect access, var = %d", var);
    printf("\nIndirect access, var = %d", *ptr);
    printf("\nIndirect access, vshort = %d", *p_vshort);
    printf("\nIndirect access, vchar = %d", *p_vchar);
    printf("\nIndirect access, vfloat = %f", *p_vfloat);
    
    /* Display the address of var two ways */

    printf("\nDirect access, var = %p", &var);
    printf("\nDirect access, var = %p", &ptr);
    printf("\nIndirect access, vshort = %p", &p_vshort);
    printf("\nIndirect access, vchar = %p", &p_vchar);
    printf("\nIndirect access, vfloat = %p", &p_vfloat);

    return 0;
}
