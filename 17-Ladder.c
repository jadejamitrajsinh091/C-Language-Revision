#include <stdio.h>

int main() {
    int age;
    char income, house;

    printf("Enter your age: ");
    scanf("%d", &age);

    if(age < 21) {
        printf("Pehla mota thav pachi lagan ni vaat karje");
    }
    else if(age >= 21) {

        printf("Do you earn money? (y/n): ");
        scanf(" %c", &income);

        if(income == 'n' || income == 'N') {
            printf("Pahela paisa kama bhai, prem thi pet nathi bhartu");
        }
        else if(income == 'y' || income == 'Y') {

            printf("Do you have your own house? (y/n): ");
            scanf(" %c", &house);

            if(house == 'y' || house == 'Y') {
                printf("Wah beta wah, rishta pakka");
            }
            else {
                printf("Rent par rehine lagan karse? Thodu sambhaline");
            }
        }
    }

    return 0;
}
