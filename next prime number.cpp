#include <iostream>
using namespace std;


bool isPrime(int num) {
    if (num <= 1) return false;
    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0) return false;
    }
    return true;
}


int nextPrime(int prime) {
    int next = prime + 1;
    while (!isPrime(next)) {
        ++next;
    }
    return next;
}

int main() {
    int prime;
    cout << "Enter a prime number: ";
    cin >> prime;

    
    if (!isPrime(prime)) {
        cout << prime << " is not a prime number. Please enter a valid prime number." << endl;
    } else {
        int next = nextPrime(prime);
        cout << "The next prime number after " << prime << " is " << next << "." << endl;
    }

    return 0;
}
