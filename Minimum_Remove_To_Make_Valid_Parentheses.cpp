#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<int>st;

        for(int i = 0 ; i < s.length() ; i++){
            if(s[i] == '(' || s[i] == ')'){
                if(s[i] == '('){
                    st.push(i);
                }
                else{
                    if(!st.empty()){
                        st.pop();
                    }
                    else{
                        s[i] = '#';
                    }
                }
            }
        }
        while(!st.empty()){
            int ind = st.top();
            st.pop();
            s[ind] = '#';
        }
        s.erase(remove(s.begin(),s.end(),'#'),s.end());
        return s;
    }
};
int main()
{
    Solution ob;
    string s = "lee(t(c)o)de)";
    cout<<ob.minRemoveToMakeValid(s)<<endl;
    return 0;
}