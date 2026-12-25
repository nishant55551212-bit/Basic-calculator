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