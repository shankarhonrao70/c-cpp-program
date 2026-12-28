#include<stdio.h>

int main()
{
    int A = 5;
    int a = 1;

    while(a <= A)
    {
        int b = 1;

        while(b <= A-a)
        {
            printf("  ");
            b++;
        }

        int c = 1;

        while(c <= a)
        {
            printf("* ");
            c++;
        }

        printf("\n");
        a++;
    }

    return 0;
}