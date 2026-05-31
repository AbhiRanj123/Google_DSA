#include<bits/stdc++.h>
using namespace std;
vector<int>primes;
// vector<int>primeFactorization(int n){
//     vector<int>primes;
//     for(int i=2;i<=n;i++){
//         if(n%i==0){
//             primes.push_back(i);
//             while(n%i==0){
//                 n=n/i;
//             }
//         }
//     }
//     return primes;
// }
vector<int>primeFactorization(int n){
    vector<int>primes;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            primes.push_back(i);
            while(n%i==0){
                n=n/i;
            }
        }
    }
    if(n!=1){
        primes.push_back(n);
    }
    return primes;
}

vector<int>seive(int n){
    vector<bool>is_prime(n+1,true);
    is_prime[0]=is_prime[1]=false;
    for(int i=2;i*i<=n;i++){
        if(is_prime[i]){
            for(int j = i*i;j<=n;j++){
                is_prime[j]=false;
            }
        }
    }
    
    for(int i=2;i<=n;i++){
        if(is_prime[i]){
            primes.push_back(i);
        }
    }
    return primes;
}

vector<int>primeFactorizationUsingSieve(int n){
    vector<int>factors;
    for(int prime:primes){
        if(prime*prime>n){break;}
        while(n%prime==0){
            factors.push_back(prime);
            n = n/prime;
        }
    }
    if(n>1){
        factors.push_back(n);
    }
    return factors;
}
int main()
{
    int n;
    cin>>n;
    vector<int>ans = primeFactorization(n);
    vector<int>answer = primeFactorizationUsingSieve(n);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }cout<<endl;
     for(int i=0;i<answer.size();i++){
        cout<<answer[i]<<" ";
    }cout<<endl;
    return 0;
}