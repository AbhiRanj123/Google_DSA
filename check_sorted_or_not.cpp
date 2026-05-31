#include<bits/stdc++.h>
using namespace std;
bool checkSorted(vector<int>&arr,int index){
    if(index>=arr.size()){
        return true;
    }
    else if(arr[index]<arr[index-1]){
        return false;
    }
    return checkSorted(arr,index+1);
}
int main()
{
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<checkSorted(arr,1)<<endl;
    return 0;
}