/* size of c--Program to tell the sizew of the C Variable */
/*                   types iong bytes */

#include <stdio.h>

int main(void)
{
     printf( "\nA char is %d bytes", sizeof( char ));
     printf( "\nA int is %d bytes", sizeof( int ));
     printf( "\nA short is %d bytes", sizeof( short ));
     printf( "\nA long is %d bytes", sizeof( long ));
     printf( "\nA long long  is %d bytes", sizeof( long long ));
     printf( "\nA unsigned char is %d bytes", sizeof( unsigned char ));
     printf( "\nA unsiged int is  %d bytes", sizeof( unsigned int ));
     printf( "\nA unsiged short is %d bytes", sizeof( unsigned short ));
     printf( "\nA unsiged long is  %d bytes", sizeof( unsigned long ));
     printf( "\nA unsiged long long is  %d bytes\n",
                                    sizeof( unsigned long long ));
     printf( "\nA float is  %d bytes", sizeof( float ));
     printf( "\nA double is  %d bytes", sizeof( double ));
     printf( "\nA long double is  %d bytes", sizeof( long double ));

     return 0;
}
