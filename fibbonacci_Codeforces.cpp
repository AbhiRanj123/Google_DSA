#include <iostream>
#include<bits/stdc++.h>
using namespace std;

const long long MOD = 10000000000000LL;

long long findFirstOccurrence(long long f) {
    long long a = 0, b = 1;
    if (f == 0) return 0;
    if (f == 1) return 1;
    for (long long i = 2; ; ++i) {
        long long c = (a + b) % MOD;
        a = b;
        b = c;
        if (c == f) return i;
        // To prevent infinite loop, we can set a reasonable limit
        if (i > MOD * 2) break; // Fibonacci numbers repeat with period less than MOD*2
    }
    return -1;
}

int main() {
    long long f;
    cin >> f;
    long long result = findFirstOccurrence(f);
    cout << result << endl;
    return 0;
}