#include<bits/stdc++.h>
using namespace std;
vector<int> NGE(vector<int>&nums,int n){
    stack<int>st;
    vector<int>ans(n,-1);
    // st.push(-1);
    for(int i = n-1;i>=0;i--){
        int curr = nums[i];
        while(!st.empty() && st.top()<=curr){
            st.pop();
        }
        if(!st.empty()){
        	ans[i]=st.top();
		}
        st.push(curr);
    }
    return ans;
}
vector<int> NSE(vector<int>&nums,int n){
    stack<int>st;
    st.push(-1);
    vector<int>ans(n);
    // st.push(-1);
    for(int i = n-1;i>=0;i--){
        int curr = nums[i];
        while(!st.empty() && st.top()>=curr){
            st.pop();
        }
        if(!st.empty()){
        	ans[i]=st.top();
		}
        st.push(curr);
    }
    return ans;
}
int main()
{
    int n;
    cin>>n;
    vector<int>heights(n);
    for(int i=0;i<n;i++){
        cin>>heights[i];
    }
    vector<int>ans = NGE(heights,n);
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }cout<<endl;
    vector<int>ans1 = NSE(heights,n);
    for(int i=0;i<n;i++){
        cout<<ans1[i]<<" ";
    }cout<<endl;
    return 0;
}