#include <cs50.h>
#include <stdio.h>


void input_array(int arr[], int n);
void print_array(int arr[], int n);

int main()
{

    int arr[5];

    input_array(arr, 5);
    print_array(arr, 5);

    return 0;
}


void input_array(int arr[], int n)
{
    for(int i = 0; i < n; i++)
    {
        arr[i] = get_int("Enter number %d: ", i+1);
    }
}

void print_array(int arr[], int n)
{
    printf("Array: ");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
