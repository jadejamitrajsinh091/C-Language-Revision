#include <stdio.h>

int main()
{
    int age;
    char graduation, job;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 19)
    {

        printf("Have you completed graduation? (y/n): ");
        scanf(" %c", &graduation);

        if (graduation == 'y' || graduation == 'Y')
        {

            printf("Are you doing a job? (y/n): ");
            scanf(" %c", &job);

            if (job == 'y' || job == 'Y')
            {
                printf("To have sami sanje khichdi khai ne sui jav!");
            }
            else
            {
                printf("Dhandhino karo tamaro baap lonu lidhela karkhana vechay jahe!");
            }
        }
        else
        {
            printf("Graduation complete thay etle job gotva mandje!");
        }
    }
    else
    {
        printf("Bhanvanu karne!");
    }

    return 0;
}
