#include <stdio.h>

int main(void) {
    double a, b;

    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    printf("Addition = %.2lf\n", a + b);
    printf("Subtraction = %.2lf\n", a - b);
    printf("Multiplication = %.2lf\n", a * b);

    if (b != 0)
        printf("Division = %.2lf\n", a / b);
    else
        printf("Division is not possible (division by zero).\n");

    return 0;
}

