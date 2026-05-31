#include<bits/stdc++.h>
using namespace std;
int LCSuf(string &s1, string &s2,int n,int m){
    if(n==0||m==0||s1[n-1]!=s2[m-1])return 0;
    return 1+LCSuf(s1,s2,n-1,m-1);
}
int maxCommStr(string& s1, string& s2) {
    int res = 0;
    
    // Find the longest common substring ending
    // at every pair of characters and take the 
    // maximum of all.
    for (int i = 1; i <= s1.size(); i++) {
        for (int j = 1; j <= s2.size(); j++) {
            res = max(res, LCSuf(s1, s2, i, j));
        }
    }
    return res;
}
int LCSTab(string &s1,string &s2){
    int n = s1.length();
    int m = s2.length();
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));

    int res = 0;
    for(int i=1;i<=n;i++){
        for(int j = 1; j <= m; j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j] = 1 + dp[i-1][j-1];
                res = max(res,dp[i][j]);
            }
            else{
                dp[i][j] = 0;
            }
        }
    }
    return res;
}
int main()
{
    string s1,s2;
    cin>>s1>>s2;
    cout<<maxCommStr(s1,s2)<<endl;
    cout<<LCSTab(s1,s2);
    return 0;
}