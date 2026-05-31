#include<bits/stdc++.h>
using namespace std;

// Function to generate all prime numbers up to a given limit using Sieve of Eratosthenes
vector<int> sieve(int limit) {
    vector<bool> isPrime(limit + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i <= limit; ++i) {
        if (isPrime[i]) {
            for (int j = i * i; j <= limit; j += i) {
                isPrime[j] = false;
            }
        }
    }
    vector<int> primes;
    for (int i = 2; i <= limit; ++i) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
    return primes;
}

//Function to generate all prime numbers between 900000001
vector<int> KthPrime() {
    int n = 10000000;
    vector<bool> isPrime(n+1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i <= n; ++i) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i) {
                isPrime[j] = false;
            }
        }
    }
    vector<int> all_primes;
    for (int i = 2; i <= n; ++i) {
        if (isPrime[i]) {
            all_primes.push_back(i);
        }
    }
    return all_primes;
}



int main() {
    int n;
    cin>>n;
    vector<int>ans;
    ans = sieve(n);
    vector<int>kth_prime;
    kth_prime = KthPrime();
    cout<<kth_prime[n-1]<<endl;
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }cout<<endl;
    return 0;
}