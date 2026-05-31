#include<bits/stdc++.h>
using namespace std;
// int gcd(int a,int b){
//     if(a==0)return b;
//     else if(b==0)return a;
//     else{
//         return gcd(b,a%b);
//     }
// }
// int gcd(int a,int b){
//     while(b){
//         a%=b;
//         swap(a,b);
//     }
//     return a;
// }
int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}
int main()
{
    int a,b;
    cin>>a>>b;
    int x,y;
    int ans = gcd(a,b,x,y);
    int lcm = (a*b)/ans;
    cout<<"GCD:"<<ans<<" LCM:"<<lcm<<endl;
    return 0;
}