// C Program - Calculator

#include <stdio.h>   // Standard input-output library for input and output functions
#include <math.h>    // Math functions library for mathematical operations like sqrt() and cos()

// Function to perform addition
void add() {
    float num1, num2, result;  // Variables to store the numbers and result

    printf("\nEnter first number: ");
    scanf("%f", &num1);  // Reading first number from user
    printf("Enter second number: ");
    scanf("%f", &num2);  // Reading second number from user

    result = num1 + num2;  // Performing addition
    printf("Result: %.2f\n", result);  // Displaying result
}

// Function to perform subtraction
void subtract() {
    float num1, num2, result;  // Variables to store input numbers and result

    printf("\nEnter first number: ");
    scanf("%f", &num1);  // Reading first number from user
    printf("Enter second number: ");
    scanf("%f", &num2);  // Reading second number from user

    result = num1 - num2;  // Performing subtraction
    printf("Result: %.2f\n", result);  // Displaying result
}

// Function to perform division
void divide() {
    float num1, num2, result;  // Variables for input numbers and result

    printf("\nEnter numerator: ");
    scanf("%f", &num1);  // Reading numerator from user
    printf("Enter denominator: ");
    scanf("%f", &num2);  // Reading denominator from user

    if (num2 == 0) {  // Checking for division by zero
        printf("Error! Division by zero is not allowed.\n");
    } else {
        result = num1 / num2;  // Performing division
        printf("Result: %.2f\n", result);  // Displaying result
    }
}

// Function to perform multiplication
void multiply() {
    float num1, num2, result;  // Variables to store numbers and result

    printf("\nEnter first number: ");
    scanf("%f", &num1);  // Reading first number from user
    printf("Enter second number: ");
    scanf("%f", &num2);  // Reading second number from user

    result = num1 * num2;  // Performing multiplication
    printf("Result: %.2f\n", result);  // Displaying result
}

// Function to calculate the square of a number
void square() {
    float num, result;  // Variables to store the number and result

    printf("\nEnter a number: ");
    scanf("%f", &num);  // Reading number from user

    result = num * num;  // Calculating square
    printf("Square: %.2f\n", result);  // Displaying result
}

// Function to calculate the square root of a number
void square_root() {
    float num, result;  // Variables to store number and result

    printf("\nEnter a number: ");
    scanf("%f", &num);  // Reading number from user

    if (num < 0) {  // Checking if number is negative
        printf("Error! Square root of a negative number is not allowed.\n");
    } else {
        result = sqrt(num);  // Calculating square root
        printf("Square Root: %.2f\n", result);  // Displaying result
    }
}

// Function to calculate the cosine of an angle (in degrees)
void cosine() {
    float angle, result;  // Variables to store angle and result

    printf("\nEnter an angle in degrees: ");
    scanf("%f", &angle);  // Reading angle from user

    result = cos(angle * M_PI / 180);  // Converting angle to radians and calculating cosine
    printf("Cosine: %.2f\n", result);  // Displaying result
}

// Main function: Program execution starts here
int main() {
    int choice;  // Variable to store user menu selection

    do {
        // Displaying the calculator menu options
        printf("\n===========================");
        printf("\n         CALCULATOR");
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

        if (scanf("%d", &choice) != 1) {  // Validating user input (checking if it's a number)
            printf("Invalid input! Please enter a number between 1 and 8.\n");
            while (getchar() != '\n');  // Clearing input buffer
            continue;  // Restarting the loop
        }

        // Using a switch case to call the corresponding function based on user's choice
        switch (choice) {
            case 1: add(); break;
            case 2: subtract(); break;
            case 3: divide(); break;
            case 4: multiply(); break;
            case 5: square(); break;
            case 6: square_root(); break;
            case 7: cosine(); break;
            case 8:
                printf("\nThank you for using the calculator! Have a great day!\n");  // Goodbye message
                break;  // Exiting the loop
            default:
                printf("Invalid option! Please enter a number between 1 and 8.\n");  // Handling invalid menu selection
        }
    } while (choice != 8);  // The loop continues until the user selects option 8 (Exit)

    return 0;  // Indicate successful program termination
}

// End of program
