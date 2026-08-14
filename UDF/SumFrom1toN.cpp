// Program to calculate the sum of natural numbers from 1 to n.
// Uses a recursive function: sum(n) = n + sum(n-1), with base case sum(0)=0.
// Author: User-provided code with added comments
// Compilation: g++ SumFrom1toN.cpp -o sum
// Usage: ./sum

#include <iostream>  // For input/output operations
using namespace std;

// Function prototype declaration
int sum(int n);

int main() {
    cout << "Enter a number to find sum from 1 to N: ";  // Prompt user
    int n;
    cin >> n;  // Read input n

    int result = sum(n);  // Call recursive sum function
    cout << "The sum from 1 to " << n << " is " << result << endl;  // Output result

    return 0;
}

// Recursive function to compute sum from 1 to n
int sum(int n) {
    if (n == 0) {  // Base case
        return 0;
    }
    return n + sum(n - 1);  // Recursive case: n + sum(n-1)
}
