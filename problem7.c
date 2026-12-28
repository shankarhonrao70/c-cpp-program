#include <stdio.h>

int main ()
{
 int a =5;
 
 int res = (a & 1);

 if (res == 0)  

    printf("%d is even\n", a);
 else
    printf("%d is odd\n", a);

 printf("Result: %d\n", res);

 

    return 0;
}