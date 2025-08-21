/* this program will demonstrate nested loops */

#include <stdio.h>
void print_order ( int starter, int main, int dessert );

int main( void )
{
   int choice = 0;
   printf("Please confirm your order\n");
   while (choice != QUIT)
   {
      STARTER = get_starter();
      
      if (STARTER == 1)
          printf("\nYou Choose Shrimp for your Starter");
      if (STARTER == 2) 
          printf("\nYou Choose Soup for your Starter");
      else
      { 
         if (STARTER == 3)  printf("\nYou have selected Salad for your Starter"); 

}
int get_starter( void)
{
    int selection = 0 ;
    do 
    {
        printf("Please Select your Starter\n");
        printf("\n1 - Shrimp");
        printf("\n2 - Salad");
        printf("\n3 - Soup");
        printf("\n");
        printf("\nEnter a selection");
        
        scanf( "%d", &selection:);
     }while ( selection < 1 || selection > 3 );

      return selection;
}

