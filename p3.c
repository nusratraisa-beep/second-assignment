#include <cs50.h>
#include <stdio.h>


int is_even(int n);

int main()
{
    int n = get_int("Enter number: ");

    if(is_even(n))
        printf("Even\n");
    else
        printf("Odd\n");

    return 0;
}

int is_even(int n)
{
    if(n % 2 == 0)
        return true;
    else
        return false;
}
