#include <cs50.h>
#include <stdio.h>
#include <math.h>

int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
double remainder(double a, double b);

int main()
{
    int a = get_int("Enter a: ");
    int b = get_int("Enter b: ");

    printf("Addition = %d\n", add(a,b));
    printf("Subtraction = %d\n", subtract(a,b));
    printf("Multiplication = %d\n", multiply(a,b));
    printf("Remainder = %f\n", remainder(a,b));

    return 0;
}


int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

double remainder(double a, double b)
{
    return fmod(a,b) ;
}
