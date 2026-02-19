#include<stdio.h>
#include<stdlib.h>

int main(){

    float a = 10.5;

    char* b = "500";

    int result = a + atoi(b);

    printf("\n Explicit : %d", result);

    return 0;
}