#include<stdio.h>

int main()
{
    int A = 5;
    int a = 1;

    while(a <= A)
    {
        int b = 1;

        while(b <= A)
        {
            printf("* ");
            b++;
        }

        printf("\n");
        a++;
    }

    return 0;
}