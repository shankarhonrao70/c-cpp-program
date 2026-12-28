# include <stdio.h>

int main ()

{

   int a,no;
   printf("Enter a no");
   scanf("%d",&a);

    no=1;
    while(no<=10)
    {

     printf("\n%d*%d=%d",a,no,no*a);

     no = no+1;
    }

   


    return(0);
    





}