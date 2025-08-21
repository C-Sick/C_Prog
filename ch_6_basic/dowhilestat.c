/* Demonstrates a simple fo while statement */

#include <stdio.h>

int get_menu_choice( void );

int main( void )
{
    int choice;
    
    choice = get_menu_choice();
    
    printf("You chose Menu option %d\n" 
