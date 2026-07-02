#include<stdio.h>
#include<math.h>


int main() {
    float a, b, result;
    char choice;

    printf("Simple Calculator\n");
    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    printf("Choose operation (+, -, *, /): ");
    scanf(" %c", &choice);

    switch(choice) {
        case '+':
            result = a + b;
            printf("Answer = %.2f", result);
            break;

        case '-':
            result = a - b;
            printf("Answer = %.2f", result);
            break;

        case '*':
            result = a * b;
            printf("Answer = %.2f", result);
            break;

        case '/':
            if(b == 0) {
                printf("Cannot divide by zero!");
            }
            else {
                result = a / b;
                printf("Answer = %.2f", result);
            }
            break;

        default:
            printf("Invalid operation selected.");
    }

    return 0;
}