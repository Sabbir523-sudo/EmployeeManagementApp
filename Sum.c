#include <stdio.h>

int main() {
    int a, b, sum;

    // Input two numbers
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Calculate sum
    sum = a + b;

    printf("Sum = %d\n", sum);

    // Check even or odd
    if (sum % 2 == 0) {
        printf("The sum is Even.\n");
    } else {
        printf("The sum is Odd.\n");
    }

    return 0;
}
