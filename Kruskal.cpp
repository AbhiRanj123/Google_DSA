#include<bits/stdc++.h>
using namespace std;

class Disjoint{
    vector<int>rank,parent,size;
    public:
    Disjoint(int n){
        rank.resize(n,0);
        parent.resize(n);
        size.resize(n,1);
        for(int i=1;i<=n;i++){
            parent[i]=i;
        }
    }
    int find_Ultimate_parent(int node){
        if(node==parent[node]){
            return node;
        }
        return parent[node] = find_Ultimate_parent(parent[node]);
    }

    void UnionByRank(int u, int v){
        int pu = find_Ultimate_parent(u);
        int pv = find_Ultimate_parent(v);

        if(pu==pv)return;
        if(rank[pu] < rank[pv]){
            parent[pu] = pv;
        }
        else if(rank[pv] < rank[pu]){
            parent[pv] = pu;
        }
        else{
            parent[pv] = pu;
            rank[pu]++;
        }
    }
    void UnionBySize(int u, int v){
        int pu = find_Ultimate_parent(u);
        int pv = find_Ultimate_parent(v);

        if(pu==pv)return;
        if(size[pu] < size[pv]){
            parent[pu] = pv;
            size[pv] += size[pu];
        }
        else{
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }
};
class Solution{
    public:
    //Function to find sum of weights of edges of the Minimum Spanning Tree.
    int spanningTree(int V, vector<vector<int>> adj[])
    {
        // code here

        vector<pair<int,pair<int,int>>>edges;

        for(int i=0;i<V;i++){
            for(auto it : adj[i]){
                int adjNode = it[0];
                int wt = it[1];
                int node = i;
                edges.push_back({wt,{node,adjNode}});
            }
        }

        //Call Disjoint Set Data Structure
        Disjoint ds1(V);

        //sort the edges 
        //TC : O(E log E)
        sort(edges.begin(),edges.end());

        //sum fo mst weights
        int mstWt = 0;
        for(auto it : edges){
            int w = it.first;
            int u = it.second.first;
            int v = it.second.second;

            if(ds1.find_Ultimate_parent(u)!=ds1.find_Ultimate_parent(v)){//check whether the part of the same component or not
                mstWt += w;
                ds1.UnionBySize(u,v);
            }
        }
        return mstWt;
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
