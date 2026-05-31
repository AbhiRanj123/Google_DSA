#include<bits/stdc++.h>
using namespace std;
class Solution
{
	public:
	//Function to find sum of weights of edges of the Minimum Spanning Tree.
    int spanningTree(int V, vector<vector<int>> adj[])
    {
        // code here
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        //{wt,node}
        pq.push({0,1});
        
        
        int visited[V] = {0};
        
        int sum = 0;
        
        while(!pq.empty()){
            int wt = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            
            //if already visitthen keep it as usual
            if(visited[node]==1)continue;
            
            //else mark it visited
            visited[node]=1;
            
            sum += wt;

            for(auto it : adj[node]){
                int v = it[0];
                int w = it[1];
                pq.push({w,v});
            }
        }
        return sum;
    }
};
// { Driver Code Starts.
int main() {
    int t;
    cin >> t;
    while (t--) {
        int V, E;
        cin >> V >> E;
        vector<vector<int>> adj[V];
        for (int i = 0; i < E; i++) {
            int u, v, w;
            cin >> u >> v >> w;
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }
        Solution obj;
        cout << obj.spanningTree(V, adj) << "\n";
    }
    return 0;
}  // } Driver Code Ends