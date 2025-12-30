#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

//inclusion-exclusion principle to count numbers not divisible by given set of primes
// it counts numbers from 1 to n that are not divisible by any of the primes in the given list

int countNotDivisible(int n, const vector<int>& primes) {
    int m = primes.size();
    int total = 0;

    // Iterate over all subsets of the prime list
    for (int mask = 1; mask < (1 << m); ++mask) {
        long long prod = 1;
        int bitsCount = 0;

        for (int i = 0; i < m; ++i) {
            if (mask & (1 << i)) {
                prod *= primes[i];
                bitsCount++;
            }
        }

        if (prod > n) continue;

        int count = n / prod;

        // Inclusion-Exclusion principle
        if (bitsCount % 2 == 1) {
            total += count; // Add for odd-sized subsets
        } else {
            total -= count; // Subtract for even-sized subsets
        }
    }

    return n - total; // Numbers not divisible by any of the primes
}

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    int k;
    cout << "Enter the number of primes: ";
    cin >> k;

    vector<int> primes(k);
    cout << "Enter the primes: ";
    for (int i = 0; i < k; ++i) {
        cin >> primes[i];
    }

    int result = countNotDivisible(n, primes);
    cout << "Count of numbers from 1 to " << n << " not divisible by any of the given primes is: " << result << endl;

    return 0;
}