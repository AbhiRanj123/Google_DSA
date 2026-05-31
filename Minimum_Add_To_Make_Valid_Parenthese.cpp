#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    stack<char>st;
    int n = s.length();
    for(int i=0;i<n;i++){
        char ch = s[i];
        if(ch == '('||ch=='{'||ch=='['){
            st.push(ch);
        }
        else{
            if(!st.empty() && (st.top()=='('||st.top()=='{'||st.top()=='[')){
                st.pop();
            }
            else{
                st.push(ch);
            }
        }
    }
    int a=0,b=0;
    while(!st.empty()){
        if(st.top()=='('||st.top()=='{'||st.top()=='['){
            a++;
        }
        else{
            b++;
        }
    }
    cout<<a+b<<endl;
    return 0;
}