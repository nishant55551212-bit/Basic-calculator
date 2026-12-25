#include <stdio.h>
#include <math.h>

// Function declarations
void addition();
void subtraction();
void multiplication();
void division();
void modulus();
void square();
void squareRoot();
void power();
void factorial();

int main()
{
     int choice;

    do
    {
        printf("\n===== SMART CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Square\n");
        printf("7. Square Root\n");
        printf("8. Power\n");
        printf("9. Factorial\n");
        printf("10. Exit\n");
          printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addition();
                break;

            case 2:
                subtraction();
                break;

            case 3:
                multiplication();
                break;

            case 4:
                division();
                break;

            case 5:
                modulus();
                break;

            case 6:
                square();
                break;

            case 7:
                squareRoot();
                break;

            case 8:
                power();
                break;

            case 9:
                factorial();
                break;

            case 10:
                printf("Thank you for using calculator!");
                break;
                            default:
                printf("Invalid choice!");
        }

    } while(choice != 10);

    return 0;
}

// Addition function
void addition()
{
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Result = %.2f\n", a + b);
}

// Subtraction function
void subtraction()
{
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Result = %.2f\n", a - b);
}

// Multiplication function
void multiplication()
{
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Result = %.2f\n", a * b);
}

// Division function
void division()
{
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    if(b != 0)
        printf("Result = %.2f\n", a / b);
    else
        printf("Cannot divide by zero!\n");
}

// Modulus function
void modulus()
{
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    if(b != 0)
        printf("Remainder = %d\n", a % b);
    else
        printf("Cannot divide by zero!\n");
}

