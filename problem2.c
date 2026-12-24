#include <stdio.h>

int main () 

{
    int a = 10;
    int b = 11; 
    int c = 12;
    int d ;

    printf(" Values before swapping\n");
    printf("valuse %d is stored at address %d\n",a,&a);
    printf("valuse %d is stored at address %d\n",b,&b);
    printf("valuse %d is stored at address %d\n\n",c,&c);

    d = c;
    c = b;
    b = a;
    a = d;

    printf(" Values after swapping\n");
    printf("valuse %d is stored at address %d\n",a,&a);
    printf("valuse %d is stored at address %d\n",b,&b);     
    printf("valuse %d is stored at address %d\n\n",c,&c);


    return(0);
}