#include<bits/stdc++.h>
using namespace std;

class compare{
  public:
  bool operator()(pair<int,int>&a,pair<int,int>&b){
      return a.second < b.second;
  }
};
class Solution {
  public:
    // Function to find the maximum number of meetings that can
    // be performed in a meeting room.
    int maxMeetings(int n, int start[], int end[]) {
        // Your code here
        vector<pair<int,int>>meet(n);
        for(int i=0;i<n;i++){
            meet[i].first = start[i];
            meet[i].second = end[i];
        }
        sort(meet.begin(),meet.end());
        
        int endingP = meet[0].second;
        int count = 1;
        for(int i=1;i<n;i++){
            if(meet[i].first > endingP){
                count++;
                endingP = meet[i].second;
            }
        }
        return count;
    }
};

// { Driver Code Starts.
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int start[n], end[n];
        for (int i = 0; i < n; i++) cin >> start[i];
        for (int i = 0; i < n; i++) cin >> end[i];
        Solution ob;
        cout << ob.maxMeetings(n, start, end) << endl;
    }
    return 0;
}  // } Driver Code Ends