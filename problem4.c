#include <stdio.h>

int main () 

{
int a = 10;
int b = 11;
int c = 12;
int d = 13;
int e;

printf("Values before finding minimum\n");
printf("value %d is stored at adress : %d\n",a,&a);
printf("value %d is stored at adress : %d\n",b,&b);
printf("value %d is stored at adress : %d\n",c,&c);
printf("value %d is stored at adress : %d\n",d,&d);

e = d;
d = a + b;
c = a;
b = e;
a = d-a;

printf("Values after finding minimum\n");
printf("value %d is stored at adress : %d\n",a,&a);
printf("value %d is stored at adress : %d\n",b,&b);     
printf("value %d is stored at adress : %d\n",c,&c);
printf("value %d is stored at adress : %d\n",d,&d);


return 0;
}
