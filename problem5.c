# include   <stdio.h>

int main ()
{

int a = 10;
int b = 11;

printf("Values before swapping\n");
printf("value %d is stored at adress : %d\n",a,&a);
printf("value %d is stored at adress : %d\n",b,&b);

a = a + b;
b = a - b;
a = a - b;
printf("Values after swapping\n");
printf("value %d is stored at adress : %d\n",a,&a);
printf("value %d is stored at adress : %d\n",b,&b); 

return 0;

}