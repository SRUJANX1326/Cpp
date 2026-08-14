// Program to print all prime numbers from 1 to n.
// A prime number is a natural number greater than 1 with no divisors other than 1 and itself.
// Author: User-provided code with added comments
// Compilation: g++ PrintPrimeNumbersUptoN.cpp -o primes
// Usage: ./primes

#include <iostream>  // For input/output
using namespace std;

 // Function to check if num is prime
 // Returns 1 if prime, 0 otherwise
int isPrime(int num) {
    if (num == 1) return 0;  // 1 is not prime (handled implicitly)
    for (int i = 2; i <= (num / 2); i++) {  // Check divisors from 2 to num/2
        if (num % i == 0) {
            return 0;  // Not prime
        }
    }
    return 1;  // Prime
}

int main() {
    cout << "Enter a number : ";  // Prompt for upper limit n
    int num;
    cin >> num;  // Read n

    cout << "Prime numbers up to " << num << " are: " << endl;
    for (int i = 2; i <= num; i++) {  // Start from 2 (1 is not prime)
        int condition = isPrime(i);
        if (condition == 1) {
            cout << i << " ";  // Print prime
        }
    }
    cout << endl;

    return 0;
}
