#include<bits/stdc++.h>
using namespace std;
void solve(int i, string s, string &f,vector<string>&ans) {
	if (i == s.length()) {
		// cout << f << " ";
        ans.push_back(f);
		return;
	}
	//picking 
	f = f + s[i];
	solve(i + 1, s,  f,ans);
	//poping out while backtracking
	f.pop_back();
	solve(i + 1, s,  f,ans);
}
int main() {
	string s = "abc";
	string f = "";
	cout<<"All possible subsequences are: "<<endl;
    vector<string>ans;
	solve(0, s, f,ans);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }cout<<endl;
}