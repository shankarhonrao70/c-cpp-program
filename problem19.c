#include<stdio.h>

int main()
{
    int A = 5;
    int a = A;

    while(a >= 1)
    {

        printf("\n");

        int b = 1;

        while(b <= a)
        {
            printf("* ");
            b++;
        }

        
        a--;
    }

    return 0;
}