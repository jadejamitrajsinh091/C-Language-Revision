#include <stdio.h>

int main()
{
    int movie, tickets;
    int price, total;

    printf("Select Movie:\n");
    printf("1. Action Movie (Rs.200 per ticket)\n");
    printf("2. Comedy Movie (Rs.150 per ticket)\n");
    printf("3. Horror Movie (Rs.100 per ticket)\n");
    printf("Enter your choice: ");
    scanf("%d", &movie);

    printf("Enter number of tickets: ");
    scanf("%d", &tickets);

    switch (movie)
    {

    case 1:
        price = 200;
        printf("Action Movie selected \n");
        break;

    case 2:
        price = 150;
        printf("Comedy Movie selected \n");
        break;

    case 3:
        price = 100;
        printf("Horror Movie selected \n");
        break;

    default:
        printf("Invalid movie selection");
        return 0;
    }

    total = price * tickets;

    printf("Total Amount = Rs.%d\n", total);

    printf("Enjoy your movie with popcorn");

    return 0;
}
