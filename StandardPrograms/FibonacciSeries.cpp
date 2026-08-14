// Program to generate and print the first N terms of the Fibonacci series
// Fibonacci series: Each number is the sum of the two preceding ones (starts with 0 and 1)
// Example: For N=5: 0 1 1 2 3
// This uses an iterative approach with a loop for efficiency (O(N) time).

#include <iostream>  // For input/output operations (cin, cout)

using namespace std;  // Allows use of standard library names without 'std::' prefix

int main() {
    // Prompt user for the number of terms to print
    cout << "Enter a number terms in the Fibonacci Series to be printed:";

    int n;  // Variable to store the number of terms requested by user
    cin >> n;  // Read integer input from user

    int a = 0, b = 1, temp;  // Initialize: a=first term (0), b=second term (1), temp for swapping

    // Print the first two terms (base cases)
    cout << 0 << "\t" << 1;

    // Loop to generate remaining terms (from 3rd to Nth)
    // Starts at i=1, runs n-2 times to reach exactly N terms total
    for (int i = 1; i <= n - 2; i++) {
        temp = a + b;  // Calculate next Fibonacci number (sum of previous two)
        cout << "\t" << temp;  // Print it (tab-separated for readability)
        a = b;  // Shift: previous b becomes new a
        b = temp;  // Shift: new term becomes b for next iteration
    }

    // Note: No explicit endl or return 0 needed; main() implicitly returns 0
    // Output ends with a newline from cout behavior
    return 0;  // Explicit success return (good practice)
}
