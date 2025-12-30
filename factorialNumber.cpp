#include<include<iostream>
#include<vector>

using namespace std;

// factorial modulo of large number
// this function calculates the factorial of a number n modulo m

unsigned long long factorialMod(int n, int m) {
    unsigned long long result = 1;
    for (int i = 2; i <= n; i++) {
        result = (result * i) % m;
    }
    return result;
}

int main() {
    int n, m;
    cout << "Enter the value of n to compute n! % m: ";
    cin >> n;
    cout << "Enter the value of m: ";
    cin >> m;

    unsigned long long result = factorialMod(n, m);
    cout << "The factorial of " << n << " modulo " << m << " is: " << result << endl;

    return 0;
}
