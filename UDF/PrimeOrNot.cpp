// Program to check if a given number is prime or not.
// A prime has no divisors other than 1 and itself (checked up to num/2).
// Author: User-provided code with added comments
// Compilation: g++ PrimeOrNot.cpp -o primecheck
// Usage: ./primecheck

#include <iostream>  // For input/output
using namespace std;

// Function to check if num is prime: returns 1 (prime) or 0 (not prime)
int isPrime(int num) {
    for (int i = 2; i <= (num / 2); i++) {  // Loop through possible divisors
        if (num % i == 0) {
            return 0;  // Divisible, not prime
        }
    }
    return 1;  // No divisors found, prime
}

int main() {
    cout << "Enter a number : ";  // Prompt user
    int num;
    cin >> num;  // Read number

    int condition = isPrime(num);  // Check primality

    if (condition == 0) {
        cout << "The given number is NOT PRIME" << endl;
    } else if (condition == 1) {
        cout << "The given number is PRIME" << endl;
    }

    return 0;
}
