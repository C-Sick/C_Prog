 /* This Programs attempts to use loops to display options for currency exchange */

#include <stdio.h>

#define QUIT 4 
#define CONVERSION_RATE_INR 87.20
#define CONVERSION_RATE_RUB 79.89
#define CONVERSION_RATE_KWD 0.30

int get_currency( void );
void usd2inr( void );
void usd2rub( void );
void usd2kwd( void );
 
int main( void )
{

   int currency = 0;
   
   puts( "Thank you for using Currency Calculator! When you are ready" );
   puts( "Please choose which currency would like to convert USD to" );
   puts( "You can choose from INDIAN RUPEE ??(INR??), RUSSIAN RUBLE ??(RUB??), KUWATI DINAR ??(KWD??)");
   while (currency != QUIT)
   {
       currency = get_currency();
   
       if (currency == 1)
           usd2inr();
       else if (currency == 2)
           usd2rub();
       else if (currency == 3)
           usd2kwd();
   }
  printf( "You chose to quit!\n" );
  return 0;
}
int get_currency( void )
{
   int selection = 0;
   
   do 
   { 
      printf( "\nPress");
      printf( "\n");
      printf( "\n");
      printf( "\n1 - Indian Rupee" );
      printf( "\n2 - Russian Ruble" );
      printf( "\n3 - Kuwati Dinar" );
      printf( "\n");
      
      scanf( "%d", &selection );
    }while (selection < 1 || selection > 4);
   
    return selection;
}
void usd2inr( void )
{
    float usd;
    printf( "Enter USD amount ");
    scanf( "%f", &usd);
    float result = usd * CONVERSION_RATE_INR;
    printf( "%6.2f USD = %.2f INDIAN RUPEE\n", usd, result);

}
void  usd2rub( void )
{
    float usd;
    printf( "Enter USD amount ");
    scanf( "%f", &usd);
    float result = usd * CONVERSION_RATE_RUB;
    printf( "%6.2f USD = %.2f RUSSIAN RUBLE\n", usd, result);

}
 
void usd2kwd( void )
{
   float usd;
   printf( "Enter USD amount ");
    scanf( "%f", &usd);
   float kwd = usd * CONVERSION_RATE_KWD;
   printf( "%6.2f USD = %.2f KUWAITI DINAR\n", usd, kwd);
   
}
