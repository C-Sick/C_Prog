#include <stdio.h>

int main(void)
{
    double density, pressure;      /* moles divided by volume */
    const int temperature =  279;  /* 25 Celcius in Kelvin */
    const double r_value = 0.0821;  /* R Constant for inert gases */

    printf("Enter the density of carbon (mol/L): ");
        scanf("%lf", &density);

    pressure = density * r_value * temperature; 

    printf("Pressure of Carbon equals %.2lf atm\n", pressure);

    return 0;
}
