#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num;
    bool isPrime = true;

    cout << "Enter a number: ";
    cin >> num;

    // 0, 1 and negative numbers are not prime
    if (num <= 1) {
        isPrime = false;
    } else {
        // Check from 2 to square root of num
        for (int i = 2; i <= sqrt(num); i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        cout << num << " is a PRIME number." << endl;
    } else {
        cout << num << " is NOT a prime number." << endl;
    }

    return 0;
}
