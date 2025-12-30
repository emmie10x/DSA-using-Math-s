#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

// Segmented Sieve Algorithm
void simpleSieve(int limit, vector<int> &prime) {
    bool mark[limit + 1];
    for (int i = 0; i <= limit; i++)
        mark[i] = true;

    for (int p = 2; p * p <= limit; p++) {
        if (mark[p] == true) {
            for (int i = p * p; i <= limit; i += p)
                mark[i] = false;
        }
    }

    for (int p = 2; p <= limit; p++) {
        if (mark[p] == true) {
            prime.push_back(p);
        }
    }
}

void segmentedSieve(int n) {
    int limit = floor(sqrt(n)) + 1;
    vector<int> prime;
    simpleSieve(limit, prime);

    int low = limit;
    int high = 2 * limit;

    while (low < n) {
        if (high >= n)
            high = n;

        bool mark[limit + 1];
        for (int i = 0; i < limit; i++)
            mark[i] = true;

        for (int i = 0; i < prime.size(); i++) {
            int loLim = floor(low / prime[i]) * prime[i];
            if (loLim < low)
                loLim += prime[i];

            for (int j = loLim; j < high; j += prime[i])
                mark[j - low] = false;
        }

        for (int i = low; i < high; i++) {
            if (mark[i - low] == true)
                cout << i << " ";
        }

        low = low + limit;
        high = high + limit;
    }
}

int main() {
    int n;
    cout << "Enter the upper limit to find all prime numbers: ";
    cin >> n;
    cout << "Prime numbers up to " << n << " are: ";
    segmentedSieve(n);
    return 0;
}

