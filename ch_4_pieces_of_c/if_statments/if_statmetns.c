#define CURRENTYEAR 2025
#include <stdio.h>

int birth_year, age;

int main(void)
{
	printf("Enter the year you were born: ");
	scanf("%d", &birth_year);

	// Two tests to calculaee whether the user was a leap year birth 
	
	if (birth_year % 4 == 0)
	    printf("You were born in a leap year!\n");
	if (birth_year % 4 != 0)
	    printf("You were not born in a leap year!\n");

	age = CURRENTYEAR - birth_year;
	
	// can you check on voting age as well as drinking age //

	if (age >= 18)
	    printf("You can vote this year\n");
	if (age <= 21)
	    printf("You are not legally allowed to drink!\n");

	return(0);

}     
