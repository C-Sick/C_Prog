#include <stdio.h>

float smart_divide(int x, int y);

int main(void)
{
    int num1, num2;
    float result;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    result = smart_divide(num1, num2);

    if(result != -1.0)
        {
            printf("The result of dividing the largeer numbr of the smaller is: %.2f\n", result);
        }
    else
       {
            printf("Division by zero is not allowed\n");
       }
    return 0;
}

float smart_divide(int x, int y )
{
    if (x == 0 || y == 0)
    {
        return -1.0; 
    }
    
    int larger = (x > y) ? x : y;
    int smaller = (x > y) ? y : x;

    return (float) larger / smaller;
}          
