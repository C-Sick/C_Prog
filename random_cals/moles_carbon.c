#include <stdio.h>

int main(void)
{
    double mass, moles;
    const double molar_mass = 12.01;

    printf("Enter the mass of carbon in grams ( e.g 18.09): ");
        scanf("%lf", &mass);

    moles = mass/ molar_mass;

    printf("Moles of carbon: %.2lf\n", moles);

    return 0;
}
