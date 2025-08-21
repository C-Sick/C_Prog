/* This program converts dollars to rupees */

#include <stdio.h>

#define CONVERSION_RATE 86.09
float usd_2_inr (float usd);

int main( void )
{
    float usd;
     
    printf("Enter the ??(Dollar??) amount you would like to convert to Rupees ");
    scanf("%f", &usd);

    float inr = usd_2_inr(usd);
    
    printf( "The ??<%6.2f Dollars??> is equal to %.2f Indian Rupee\n", usd, inr );
    
    return 0; 
}
float usd_2_inr(float usd)
{
    return usd * CONVERSION_RATE;
}
