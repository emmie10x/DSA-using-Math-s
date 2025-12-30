#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

// catalan number calculation using dynamic programming
// it is basically used in combinatorial mathematics for counting certain types of lattice paths, binary trees, and other structures. and it is given by the formula C(n) = Σ C(i) * C(n-i-1) for i from 0 to n-1, with C(0) = 1. the nth catalan number can also be computed using binomial coefficients as C(n) = (2n)! / ((n+1)! * n!) and this implementation uses dynamic programming to compute the nth catalan number. array C is used to store the catalan numbers up to n, and the result is built up iteratively. at the end, C[n] contains the nth catalan number. 

unsigned long long catalan(int n) {
    vector<unsigned long long> C(n + 1, 0);
    C[0] = 1; // C0 is 1

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            C[i] += C[j] * C[i - j - 1];
        }
    }
    return C[n];
}

int main() {
    int n;
    cout << "Enter the value of n to find the nth Catalan number: ";
    cin >> n;

    unsigned long long result = catalan(n);
    cout << "The " << n << "th Catalan number is: " << result << endl;

    return 0;
}