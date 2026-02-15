#include <cs50.h>
#include <stdio.h>


int ticket_price(int age, int student);

int main()
{
    int age = get_int("Enter age: ");
    int student = get_int("Student? (1=Yes, 0=No): ");

    int price = ticket_price(age, student);
    printf("Ticket Price = %d\n", price);

    return 0;
}


int ticket_price(int age, int student)
{
    if(age < 12)
    {
        return 50;
    }
    else if(age >= 12 && age <= 60)
    {
        if(student == 1)
            return 80;
        else
            return 100;
    }
    else
    {
        return 60;
    }
}
