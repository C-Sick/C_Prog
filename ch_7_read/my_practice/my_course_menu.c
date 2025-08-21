/* Demonstratiion calling different function while using and explaining loops */

#include <stdio.h>

#define QUIT 8
int get_chapter_selection( void );
void print_introtoc( void );
void print_ch2func( void );
void print_ch3loops( void );
void print_ch4trigraphs( void );

int main( void ) 
{
    int chapter = 0;

    printf("Choose which chapter you would like to kknow more about");
    printf("Are you ready to choose which Chapter you would like to dive into\?\n");
    while (chapter != QUIT)
    {
        chapter = get_chapter_selection();
        
        if (chapter == 1)
            print_introtoc();
        else if (chapter == 2)
                print_ch2func();
        else if (chapter == 3)
               print_ch3loops();
        else if (chapter == 4)
               print_ch4trigraphs();
        
     }
     printf("You chose to quit!\n");
   
    return 0;
}

int get_chapter_selection( void )
{
    int selection = 0;
    
    do 
    {
         printf("\n");
         printf("\n1 - Chapter 1 Introduction to C Programming");
         printf("\n2 - Chapter 2 Operations  in C Programming");
         printf("\n3 - Chapter 3 All kinds of Loops in C");
         printf("\n4 - Chapter 4 trigraphs");
         printf("\n8 - QUIT");
         printf("\n");
         printf("\nEnter a selection: ");

         scanf( "%d", &selection );

    }while (selection < 1 || selection > 8);
    
    return selection;
}

void print_introtoc( void )
{
         printf( "\nSAMPLE REPORT" );
         printf( "\n\nSequence\tMeaning" );
	 printf( "\n==========\t=======" );
         printf( "\n\\a\t\tbell (alert)" );
         printf( "\n\\b\t\tbackspace" );
         printf( "\n\\f\t\tform feed" );
         printf( "\n\\n\t\tnewline" );
         printf( "\n\\t\t\tHorizontal Tab" );
         printf( "\n\\v\t\tVertical Tab" );
         printf( "\n\\\t\tPrint Backlash" );
         printf( "\n\?\t\tPrints Question Mark" );
         printf( "\n\'\t\tPrints Backtick" );
         printf( "\n\"\t\tPrints Double Quote" );
         printf( "\n...\t\t..." );
}

void print_ch2func( void )
{
       printf( "\nOperations in C" );
       printf( "\nYou can use operators" );
       printf( "\n\nCommon%%Statments\tMeaning" );
       printf( "\n==========\t\t\t=========" );
       printf( "\n%%d\t\t\tprint as decimal integer");
       printf( "\n%%6d\t\t\tprint as decimal integer, at least 6 char wide");
       printf( "\n%%f\t\t\tprint as a float");
       printf( "\n%%6f\t\t\tprint as a floating point, six character wide");
       printf( "\n%%.2f\t\t\tprint as floating point, 2 char after decimal point");
       printf( "\n%%6.2f\t\t\tprint as flaoting point, at least 6 wide and after 2 decimal pooint");

}
        
void print_ch3loops( void )
{
       printf( "Loops in C" ); 
       printf( "There are three type of Loop Functions" );
       printf( "\n\nTypes of Loops\t\t\tWhat they do" );
       printf( "\n=================\t==================" );
       printf( "\n ++For Loops++\t\t\tFor Loop have some intial, condition and increment" );
       printf( "\n ++While Loops++\t\tWhile Loops need to be intialized use when you don't how many increments");
       printf( "\n ++Do While Loops+\t\tDo while loops execute at least once");
       printf( "\nThere are while loops" );
       printf( "\nThere are do while loops" );
}
void print_ch4trigraphs( void )
{
     printf( "\nThese are Trigraphs of C" );
     printf( "\n\nTrigraphs\t\tWhat they mean");
     printf( "\n==========\t\t===============");
     printf( "\n?\?=\t\t\t??=");
     printf( "\n?\?(\t\t\t??(");
     printf( "\n?\?/\t\t\t\\");
     printf( "\n?\?)\t\t\t??)");
     printf( "\n?\?\'\t\t\t^");
     printf( "\n?\?<\t\t\t??<");
     printf( "\n?\?!\t\t\t??!");
     printf( "\n?\?>\t\t\t??>");
     printf( "\n?\?-\t\t\t??-");
     printf( "\nThese could be used for evil dependning on where you put and how you use the trigraph" );
}
