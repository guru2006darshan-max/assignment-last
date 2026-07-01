#include <iostream>

// 1. Recursive function for Factorial (n!)
// Formula: n * (n - 1)!  where 0! = 1
long long factorial(int n) {
    if (n <= 1) { // Base case
        return 1;
    }
    return n * factorial(n - 1); // Recursive call
}

// 2. Recursive function for Sum of First N Natural Numbers
// Formula: n + sum(n - 1) where sum(0) = 0
int sumOfNaturalNumbers(int n) {
    if (n <= 0) { // Base case
        return 0;
    }
    return n + sumOfNaturalNumbers(n - 1); // Recursive call
}

// 3. Recursive function for Power calculation (base^exponent)
// Formula: base * power(base, exp - 1) where base^0 = 1
double power(double base, int exponent) {
    if (exponent == 0) { // Base case
        return 1;
    }
    if (exponent < 0) { // Handling negative exponents safely
        return 1.0 / power(base, -exponent);
    }
    return base * power(base, exponent - 1); // Recursive call
}

int main() {
    std::cout << "=== Recursive Functions Practice ===\n\n";

    // Testing Factorial
    int factNum = 5;
    std::cout << "1. Factorial of " << factNum << ": " 
              << factorial(factNum) << "  (Expected: 120)\n";

    // Testing Sum of First N Natural Numbers
    int sumLimit = 10;
    std::cout << "2. Sum of first " << sumLimit << " natural numbers: " 
              << sumOfNaturalNumbers(sumLimit) << "  (Expected: 55)\n";

    // Testing Power Calculation
    double baseVal = 2.0;
    int expVal = 3;
    std::cout << "3. Power Calculation (" << baseVal << "^" << expVal << "): " 
              << power(baseVal, expVal) << "  (Expected: 8)\n";

    return 0;
}