#include <cs50.h>
#include <stdio.h>

int sum_array(int arr[], int n);

int main(void)
{
    int numbers[5];
    int sum;
    float avg;

    for (int i = 0; i < 5; i++)
    {
        numbers[i] = get_int("Enter number %i: ", i + 1);
    }


    sum = sum_array(numbers, 5);
    avg = sum / 5.0;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}

int sum_array(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    return sum;
}
