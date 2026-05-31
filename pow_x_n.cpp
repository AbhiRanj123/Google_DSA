#include<bits/stdc++.h>
using namespace std;
int recur(int x,int n){
    if(n==0)return 1;
    return x*recur(x,n-1);
}
int main()
{
    int x,n;
    cin>>x>>n;
    int ans = recur(x,n);
    cout<<ans<<endl;
    return 0;
}