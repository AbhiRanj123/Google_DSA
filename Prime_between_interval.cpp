#include<bits/stdc++.h>
using namespace std;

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

int main()
{
    int l;
    cin>>l;
    int r;
    cin>>r;
    vector<int>primes;
    primes = sieve(r);
    for(int i=0;i<primes.size();i++){
        if(primes[i]>l){
            cout<<primes[i]<<" ";
        }
    }cout<<endl;
    return 0;
}