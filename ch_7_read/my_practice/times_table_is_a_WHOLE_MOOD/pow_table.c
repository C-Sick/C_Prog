/* Explain what the program does */

#include <stdio.h>
void print_timetable(int outer, int inner);

int main( void )
{
    int inner = 5;
    int outer = 9;

    printf("The times table of five !\n");
    print_timetable(outer, inner);
    return (0);
}
void print_timetable(int outer, int inner)
??<
      int a, b;
      for (a = 1; a <= outer; a++)
      ??<
          for (b = 1; b <= inner; b++)
          ??<
              printf("%d\t", a*b);
          ??>
          printf("\n");
      ??>
      return;
??>
