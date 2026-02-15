#include <cs50.h>
#include <stdio.h>


int factorial(int n);

int main()
{
    int n = get_int("Enter number: ");

    int result = factorial(n);

    printf("Factorial = %d\n", result);

    return 0;
}

int factorial(int n)
{
    int fact = 1;

    for(int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}
