#include <stdio.h>

int main() {
    char op;
    double n1, n2;

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter two numbers (n1 and n2): ");
    scanf("%lf %lf", &n1, &n2);

    switch (op) {
        case '+':
            printf("%.2lf + %.2lf = %.2lf\n", n1, n2, n1 + n2);
            break;

        case '-':
            printf("%.2lf - %.2lf = %.2lf\n", n1, n2, n1 - n2);
            break;

        case '*':
            printf("%.2lf * %.2lf = %.2lf\n", n1, n2, n1 * n2);
            break;

        case '/':
            if (n2 != 0) {
                printf("%.2lf / %.2lf = %.2lf\n", n1, n2, n1 / n2);
            } else {
                printf("Error! Division by zero is not allowed.\n");
            }
            break;

        default:
            printf("Error! Invalid operator entered.\n");
    }

    return 0;
}
