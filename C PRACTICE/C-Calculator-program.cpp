// C Program - Calculator

#include <stdio.h>   // Standard input-output library
#include <math.h>    // Math functions library for sqrt() and cos()

// Function prototypes
void add();
void subtract();
void divide();
void multiply();
void square();
void square_root();
void cosine();

int main() {
    int choice; // Stores the user's choice

    do {
        // Displaying the menu for the calculator
        printf("\n===========================");
        printf("\n      CALCULATOR");
        printf("\n===========================");
        printf("\n1. Addition");
        printf("\n2. Subtraction");
        printf("\n3. Division");
        printf("\n4. Multiplication");
        printf("\n5. Square");
        printf("\n6. Square Root");
        printf("\n7. Cosine");
        printf("\n8. Exit");
        printf("\nSelect an option (1-8): ");
        
        scanf("%d", &choice);  // Reading user input

        // Switch case to call respective functions based on user input
        switch (choice) {
            case 1:
                add();
                break;
            case 2:
                subtract();
                break;
            case 3:
                divide();
                break;
            case 4:
                multiply();
                break;
            case 5:
                square();
                break;
            case 6:
                square_root();
                break;
            case 7:
                cosine();
                break;
            case 8:
                printf("Exiting the program...\n");
                break;
            default:
                printf("Invalid option. Please select a number between 1 and 8.\n");
        }
    } while (choice != 8); // The loop continues until the user selects 8

    return 0; // End of program
}

// Function to perform addition
void add() {
    float num1, num2, result;
    printf("\nEnter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);
    
    result = num1 + num2;  // Adding the two numbers
    printf("Result: %.2f\n", result);
}

// Function to perform subtraction
void subtract() {
    float num1, num2, result;
    printf("\nEnter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);
    
    result = num1 - num2;  // Subtracting second number from the first
    printf("Result: %.2f\n", result);
}

// Function to perform division
void divide() {
    float num1, num2, result;
    printf("\nEnter numerator: ");
    scanf("%f", &num1);
    printf("Enter denominator: ");
    scanf("%f", &num2);
    
    if (num2 == 0) {  // Checking for division by zero
        printf("Error! Division by zero is not allowed.\n");
    } else {
        result = num1 / num2;
        printf("Result: %.2f\n", result);
    }
}

// Function to perform multiplication
void multiply() {
    float num1, num2, result;
    printf("\nEnter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);
    
    result = num1 * num2;  // Multiplying the numbers
    printf("Result: %.2f\n", result);
}

// Function to calculate the square of a number
void square() {
    float num, result;
    printf("\nEnter a number: ");
    scanf("%f", &num);
    
    result = num * num;  // Squaring the number
    printf("Square: %.2f\n", result);
}

// Function to calculate the square root of a number
void square_root() {
    float num, result;
    printf("\nEnter a number: ");
    scanf("%f", &num);

    if (num < 0) {  // Checking for negative numbers
        printf("Error! Square root of a negative number is not allowed.\n");
    } else {
        result = sqrt(num);
        printf("Square Root: %.2f\n", result);
    }
}

// Function to calculate the cosine of an angle (in degrees)
void cosine() {
    float angle, result;
    printf("\nEnter an angle in degrees: ");
    scanf("%f", &angle);
    
    result = cos(angle * M_PI / 180);  // Convert degrees to radians and compute cosine
    printf("Cosine: %.2f\n", result);
}

