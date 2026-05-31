#include<bits/stdc++.h>
using namespace std;

vector<int>prime_Numbers(int n){
    vector<bool>is_prime(n+1,true);
    is_prime[0]=is_prime[1]=false;
    for(int i=2;i*i<=n;i++){
        if(is_prime[i]){
            for(int j=i*i;j<=n;j+=i){
                is_prime[j]=false;
            }
        }
    }
    vector<int>primes;
    for(int i=2;i<=n;i++){
        if(is_prime[i]){
            primes.push_back(i);
        }
    }
    return primes;
}
bool isPrime(int n){
    if(n==1)return false;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int main()
{
    int n;
    cin>>n;
    // if(n<10){
    //     bool ans = isPrime(n);
    //     cout<<ans<<endl;
    // }
    // else{
    //     bool answer1 = isPrime(n);
    //     n = n/10;
    //     bool answer2 = isPrime(n);
    //     bool final = answer1 && answer2;
    //     cout<<final<<endl;
    // }
    vector<int>primes = prime_Numbers(n);
    for(int i=0;i<primes.size();i++){
        cout<<primes[i]<<" ";
    }cout<<endl;

    vector<int>output;
    for(int i=0;i<primes.size();i++){
        if(primes[i]<10){
            output.push_back(primes[i]);
        }
        else{
            int num = primes[i]/10;
            bool ans = isPrime(num);
            if(ans){
                output.push_back(primes[i]);
            }
        }
    }
    for(int num:output){
        cout<<num<<" ";
    }cout<<endl;
    return 0;
}