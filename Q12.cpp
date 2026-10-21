
#include <bits/stdc++.h>
using namespace std;

long long modulo_power(long long base, int power, long long MOD) {
    long long result = 1 % MOD;

    for (int i = 0; i < power; i++) {
        result = (result * base) % MOD;
    }

    return result;
}

int main() {
    long long base, MOD;
    int power;

    cout << "Enter base, power and MOD: ";
    cin >> base >> power >> MOD;

    cout << "OUTPUT: " << modulo_power(base, power, MOD);

    return 0;
}
