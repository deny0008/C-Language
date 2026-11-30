
#include <stdio.h>

// User Defined Functions
int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

float divide(int a, int b)
{
    return (float)a / b;
}

int modulus(int a, int b)
{
    return a % b;
}

int main()
{
    int choice, num1, num2;

    do
    {
        printf("\nPress 1 for +");
        printf("\nPress 2 for -");
        printf("\nPress 3 for *");
        printf("\nPress 4 for /");
        printf("\nPress 5 for %%");
        printf("\nPress 0 for exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 0)
        {
            break;
        }

        if (choice < 1 || choice > 5)
        {
            printf("Invalid Choice!");
            continue;
        }

        printf("Enter the first number: ");
        scanf("%d", &num1);

        printf("Enter the second number: ");
        scanf("%d", &num2);

        switch (choice)
        {
            case 1:
                printf("Addition of %d and %d is %d",
                       num1, num2, add(num1, num2));
                break;

            case 2:
                printf("Subtraction of %d and %d is %d",
                       num1, num2, subtract(num1, num2));
                break;

            case 3:
                printf("Multiplication of %d and %d is %d",
                       num1, num2, multiply(num1, num2));
                break;

            case 4:
                if (num2 == 0)
                    printf("Division by zero is not possible!");
                else
                    printf("Division of %d and %d is %.2f",
                           num1, num2, divide(num1, num2));
                break;

            case 5:
                if (num2 == 0)
                    printf("Modulus by zero is not possible!");
                else
                    printf("Modulus of %d and %d is %d",
                           num1, num2, modulus(num1, num2));
                break;
        }

        printf("\n");

    } while (choice != 0);

    return 0;
}
