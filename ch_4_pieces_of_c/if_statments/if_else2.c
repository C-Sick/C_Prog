#include <stdio.h>

int is_leap_year(int year) 
{
	return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main() {
	int year;
	printf("Enter your birth year: ");
	scanf("%d", &year);

	if (is_leap_year(year))
	    printf("You were born in a leap.\n");
	else
	    printf("You were NOT born in a leap.\n");

	return 0;
}
