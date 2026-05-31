#include<bits/stdc++.h>
using namespace std;

//Naive approach to calculate base^n using O(n) time complexity

int exponentiation(int base,int n){
    int res = 1;
    for(int i=1;i<=n;i++){
        res = res * base;
    }
    return res;
}
int main()
{
    int base;
    cin>>base;
    int n;
    cin>>n;
    int ans = exponentiation(base,n);
    cout<<ans<<endl;
    return 0;
}