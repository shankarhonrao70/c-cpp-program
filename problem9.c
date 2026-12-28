# include <stdio.h>

int main ()
{
 char ch = 'a';

 if (ch == 'a'||
     ch == 'e'||
     ch == 'i'||
     ch == 'o'||
     ch == 'u')

     
     printf(" %cswar\n",ch);


     else if (ch == 'A'||
              ch == 'E'||
              ch == 'I'||
              ch == 'O'||
              ch == 'U')   
       printf(" %cswar\n",ch);
       
      else if (ch <'Z' && ch >'A')

     printf ("%cwanjan\n",ch);

      else if (ch <'z' && ch >'a')
       printf ("%cwanjan\n",ch);


      else 

      printf("%c is not a valid charater\n",ch);

    


      
    return(0);
}