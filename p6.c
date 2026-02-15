#include <cs50.h>
#include <stdio.h>


int max3(int a, int b, int c);

int main()
{
    int a = get_int("Enter a: ");
    int b = get_int("Enter b: ");
    int c = get_int("Enter c: ");

    int m = max3(a,b,c);
    printf("Maximum = %d\n", m);

    return 0;
}


int max3(int a, int b, int c)
{
    if(a >= b && a >= c)
        return a;
    else if(b >= a && b >= c)
        return b;
    else
        return c;
}
