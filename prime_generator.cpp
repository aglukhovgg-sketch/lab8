#include <iostream>
#include <vector>

using namespace std;

bool isPrime(int number) {
    if (number < 2) {
        return false;
    }

    for (int i = 2; i * i <= number; i++) {
        if (number % i == 0) {
            return false;
        }
    }

    return true;
}

vector<int> generatePrimes(int n) {
    vector<int> primes;
    int number = 2;

    while (primes.size() < static_cast<size_t>(n)) {
        if (isPrime(number)) {
            primes.push_back(number);
        }

        number++;
    }

    return primes;
}

int main() {
    const int n = 20;

    vector<int> primes = generatePrimes(n);

    cout << "First 20 prime numbers:\n";

    for (int prime : primes) {
        cout << prime << " ";
    }

    cout << endl;

    return 0;
}