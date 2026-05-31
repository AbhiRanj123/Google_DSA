#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> lexicalOrder(int n) {
        vector<int>ans;
        vector<string>s;
        for(int i=n;i>0;i--){
            s.push_back(to_string(i));
        }
        sort(s.begin(),s.end());
        for(int i=0;i<s.size();i++){
            ans.push_back(stoi(s[i]));
        }
        return ans;
    }
};
int main()
{
    Solution ob;
    int n;
    cin>>n;
    vector<int>ans = ob.lexicalOrder(n);
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }cout<<endl;
    return 0;
}