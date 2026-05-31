#include<bits/stdc++.h>
using namespace std;
int binSearch(vector<int>&nums,int target,int start,int end){
    if(start>end){
        return -1;
    }
    int mid = start + (end-start)/2;
    if(nums[mid]==target){
        return mid;
    }
    else if(nums[mid]>target){
        return binSearch(nums,target,start,mid-1);
    }
    else{
        return binSearch(nums,target,mid+1,end);
    }
}
int main()
{
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    int target;
    cin>>target;
    cout<<binSearch(nums,target,0,n-1);
    return 0;
}