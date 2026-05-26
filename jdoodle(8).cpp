#include <iostream>
#include <cmath>    // Required for the pow() function
#include <cstdlib>  // Required for the exit() function

// Function prototypes
double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }

double divide(double a, double b) {
    if (b == 0) {
        std::cout << "Error: Division by zero is undefined." << std::endl;
        std::exit(1); 
    }
    return a / b;
}

double power(double a, double b) { return std::pow(a, b); }

int main() {
    double n1, n2;
    char op;

    // User input
    std::cout << "Enter first number: ";
    std::cin >> n1;
    
    std::cout << "Enter an operator (+, -, *, /, ^): ";
    std::cin >> op;
    
    std::cout << "Enter second number: ";
    std::cin >> n2;

    double result = 0.0;

    // Determine operation or handle error
    switch (op) {
        case '+':
            result = add(n1, n2);
            break;
        case '-':
            result = subtract(n1, n2);
            break;
        case '*':
            result = multiply(n1, n2);
            break;
        case '/':
            result = divide(n1, n2);
            break;
        case '^':
            result = power(n1, n2);
            break;
        default:
            // Handle invalid operator error and terminate
            std::cout << "Error: Invalid operator '" << op << "'. Terminating program." << std::endl;
            std::exit(1); 
    }

    // Output the final result
    std::cout << "Result: " << result << std::endl;

    return 0;
}