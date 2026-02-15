#include <cs50.h>
#include <stdio.h>


int is_palindrome(int arr[], int len);

int main()
{
    int n = get_int("Enter number: ");
    int arr[20];
    int len = 0;


    while (n>0)
    {
        arr[len] = n % 10;
        n = n / 10;
        len++;
    }


    if(is_palindrome(arr, len))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}


int is_palindrome(int arr[], int len)
{
    for(int i = 0; i < len / 2; i++)
    {
        if(arr[i] != arr[len - i - 1])
            return 0;
    }
    return 1;
}
