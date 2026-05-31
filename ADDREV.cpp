#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll reverse(ll n){
    ll sum = 0;
    while(n>0){
        ll rem = n%10;
        sum = sum *10 + rem;
        n = n/10;
    }
    return sum;
}
int main()
{
    ll t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        ll sum = reverse(reverse(a)+reverse(b));
        cout<<sum<<endl;
    }
}