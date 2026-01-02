#include<stdio.h>
int main() {
    char operator;
    double num1, num2;
    int run = 1; // Flag to keep the loop running

    printf("--- Mini Calculator in C ---\n");

    while (run) {
        // 1. Get the operator from user
        printf("\nEnter an operator (+, -, *, /) or 'q' to quit: ");
        scanf(" %c", &operator); // Note the space before %c to consume newlines

        // Check if user wants to quit
        if (operator == 'q' || operator == 'Q') {
            printf("Exiting calculator. Goodbye!\n");
            break;
        }

        // 2. Get the two numbers
        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &num1, &num2) != 2) {
            
            printf("Invalid number input. Enter again\n");
            
            while(getchar() != '\n'); 
            continue;
        }

        // 3. Perform calculation based on operator
        switch (operator) {
            case '+':
                printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
                break;
            case '-':
                printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
                break;
            case '*':
                printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
                break;
            case '/':
                if (num2 != 0)
                    printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
                else
                    printf("Error! Division by zero is not valid.\n");
                break;
            default:
                printf("Error! Operator is not correct.\n");
        }
    }

    return 0;
}
