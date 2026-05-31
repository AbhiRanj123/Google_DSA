#include<bits/stdc++.h>
using namespace std;
int result(int n){
    if(n==1)return 0;

    int q1 = INT_MAX,q2=INT_MAX,q3=INT_MAX;
    q1 = 1+result(n-1);

    if(n%2==0){
        q2 = 1+result(n/2);
    }
    else if(n%3==0){
        q3 = 1+result(n/3);
    }
    int minSteps = min({q1,q2,q3});
    return minSteps;
}

int Memo(int n,vector<int>&dp){
    if(n==1)return 0;

    if(dp[n]!=-1){
        return dp[n];
    }
    int q1 = INT_MAX,q2=INT_MAX,q3=INT_MAX;
    q1 = 1+Memo(n-1,dp);

    if(n%2==0){
        q2 = 1+Memo(n/2,dp);
    }
    else if(n%3==0){
        q3 = 1+Memo(n/3,dp);
    }
    int minSteps = min({q1,q2,q3});
    return dp[n]=minSteps;
}

int Tab(int n){
    vector<int>dp(n+1,-1);
    dp[1]=0;

    for(int i=2;i<=n;i++){
        int q1 = INT_MAX,q2=INT_MAX,q3=INT_MAX;
        q1 = 1+dp[i-1];

        if(i%2==0){
            q2 = 1+dp[i/2];
        }
        else if(i%3==0){
            q3 = 1+dp[i/3];
        }
        dp[i]=min({q1,q2,q3});
    }
    return dp[n];
}

int main()
{
    int n;
    cin>>n;
    vector<int>dp(n+1,-1);
    // int answer = Memo(n,dp);
    // int answer = result(n);
    int answer = Tab(n);
    cout<<answer<<endl;
    return 0;
}