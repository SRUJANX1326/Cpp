// Program to compute the binomial coefficient C(n, r) = n! / (r! * (n-r)!)
// using recursive factorial calculation.
// Author: User-provided code with added comments
// Compilation: g++ NCRBinomialcoefficient.cpp -o ncr
// Usage: ./ncr

#include <iostream>  // For input/output operations
using namespace std;

 // Recursive function to calculate factorial of a number n
int factorial(int n) {
    if (n == 1 || n == 0) {  // Base case: factorial(0) = 1, factorial(1) = 1
        return 1;
    }
    return n * factorial(n - 1);  // Recursive call: n * factorial(n-1)
}

int main() {
    cout << "Enter N and R values: ";  // Prompt user for n and r
    int n, r;
    cin >> n >> r;  // Read input values

    if (n == r) {  // Special case: C(n, n) = 1
        cout << "Binomial Coefficient is " << 1 << endl;
        return 0;  // Exit program
    }

    // Calculate binomial coefficient: n! / ((n-r)! * r!)
    // Note: May cause integer overflow for large n; consider long long for bigger values
    int bv = factorial(n) / (factorial(n - r) * factorial(r));
    cout << "Binomial Coefficient is " << bv << endl;  // Output result

    return 0;
}
