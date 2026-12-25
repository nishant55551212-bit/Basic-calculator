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
