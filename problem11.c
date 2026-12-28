#include <stdio.h>

    int main ()
       {

        int no_of_tables = 1;

            while(no_of_tables <=10)

            {

                int current_table =1;
                while (current_table <=10)
                {

                    printf("%d*%d=%d",no_of_tables,current_table,current_table*no_of_tables);
                    printf("\t");


                    current_table ++;
                }
                 
                printf("\n");
                    
                no_of_tables ++;
            }

                

                return(0);
        }