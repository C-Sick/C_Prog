// Illustrates the difference between Arguments and Parameters

#include <stdio.h>

float x = 3.5, y = 65.11, z;
float half_of(float k );

int main(void)
{
    //In this call, x is the argument to half_of().
    z = half_of(x);
    printf("the value of z = %f/n", z);

    //In this call, y is the argument to half_of().
    z = half_of(y);
    printf("the value of z = %f/n", z);

    //In this third call, z is the argument to half_of().
    z = half_of(z);
    printf("the value of z = %f/n", z);

    return 0;
}

float half_of(float k)
{
    /* k is the parameter. Each time half_of() is calles, */
    /* k has the value that was passed as an argument. */
    
    return(k/2);

}
