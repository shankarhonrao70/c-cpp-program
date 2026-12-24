#include <stdio.h>

int main () 

{
int a = 10;
int b = 11;
int c ;
   
    printf(" Values before swapping\n");

    printf("value %d is stored at address %d\n",a,&a);
    printf("value %d is stored at address %d\n\n",b,&b);
    
c =a;
a = b;
b = c;


    printf(" Values after swapping\n");

    printf("value %d is stored at address %d\n",a,&a);
    printf("value %d is stored at address %d\n\n",b,&b);
    
    return(0);

}