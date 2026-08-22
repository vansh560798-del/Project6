#include <stdio.h>

float add(float a, float b) {
    return a + b;
}
float subtract(float a, float b) {
    return a - b;
}
float multiply(float a, float b) {
    return a * b;
}
float divide(float a, float b) {
    if (b == 0) {
        printf("Error: Division by zero is not allowed.\n");
        return 0;
    }
    return a / b;
}
int modulus(int a, int b) {
    if (b == 0) {
        printf("Error: Modulus by zero is not allowed.\n");
        return 0;
    }
    return a % b;
}
int main() {
    int choice, m1, m2;
    float num1, num2;

    while (1) {
        printf("\nPress 1 for +\n");
        printf("Press 2 for -\n");
        printf("Press 3 for *\n");
        printf("Press 4 for /\n");
        printf("Press 5 for %%\n");
        printf("Press 0 for the exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the first number: ");
                scanf("%f", &num1);
                printf("Enter the second number: ");
                scanf("%f", &num2);
                printf("Addition of %.0f and %.0f is %.0f\n", num1, num2, add(num1, num2));
                break;
            case 2:
                printf("Enter the first number: ");
                scanf("%f", &num1);
                printf("Enter the second number: ");
                scanf("%f", &num2);
                printf("Subtraction of %.0f and %.0f is %.0f\n", num1, num2, subtract(num1, num2));
                break;
            case 3:
                printf("Enter the first number: ");
                scanf("%f", &num1);
                printf("Enter the second number: ");
                scanf("%f", &num2);
                printf("Multiplication of %.0f and %.0f is %.0f\n", num1, num2, multiply(num1, num2));
                break;
            case 4:
                printf("Enter the first number: ");
                scanf("%f", &num1);
                printf("Enter the second number: ");
                scanf("%f", &num2);
                printf("Division of %.0f and %.0f is %.0f\n", num1, num2, divide(num1, num2));
                break;
            case 5:
                printf("Enter the first number: ");
                scanf("%d", &m1);
                printf("Enter the second number: ");
                scanf("%d", &m2);
                printf("Modulus of %d and %d is %d\n", m1, m2, modulus(m1, m2));
                break;
            case 0:
                printf("Exiting the calculator. Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice! Please enter a number between 0 and 5.\n");
        }
    }
    return 0;
}
