#include <stdio.h>
#include "isEven.h"
#include "isOdd.h"

int main() {
    int num1;
    int num2;
    printf("Enter an integer: ");
    scanf("%d", &num1);
    if (num1 < 0) {
        printf("Error: Please enter a non-negative integer.\n");
        return 1;
    }
    isEven(num1);
    printf("Enter another integer: ");
    scanf("%d", &num2);
    if (num2 < 0) {
        printf("Error: Please enter a non-negative integer.\n");
        return 1;
    }
    isOdd(num2);
    return 0;
}
