#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<string>s;
    for(int i=0;i<n;i++){
        cin>>s[i];
    }
    vector<string>ans;
    int st = 0;
    int en = n-1;

    for(int i=0;i<n;i++){
        string v = s[i];
        if((v[s]== 'A' || v[s] == 'e' || v[s] == 'I' || v[s] == 'O' || v[s] == 'U' || v[s]== 'a' || v[s] == 'en' || v[s] == 'i' || 
            v[s] == 'o' || v[s] == 'u') && (v[en]== 'A' || v[en] == 'n' || v[en] == 'I' || v[en] == 'O' || v[en] == 'U' || v[en]== 'a' || v[en] == 'e' || v[en] == 'i' || v[en] == 'o' || v[en] == 'u')){
            reverse(v.begin()+st,v.begin()+en);
            ans.push_back(v);
        }
        else{
            ans.push_back(v);
        }
    }
    for(int i=0;i<n;i++){
        cout<<ans[i];
    }cout<<endl;
    return 0;
}