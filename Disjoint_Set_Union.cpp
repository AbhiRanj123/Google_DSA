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

int main()
{
    Disjoint ds1(7),ds2(7);
    ds1.UnionByRank(1,2);
    ds1.UnionByRank(2,3);
    ds1.UnionByRank(4,5);
    ds1.UnionByRank(6,7);
    ds1.UnionByRank(5,6);

    if(ds1.find_Ultimate_parent(3)==ds1.find_Ultimate_parent(7)){
        cout<<"Same\n";
    }
    else cout<<"Different\n";

    ds1.UnionByRank(3,7);
    if(ds1.find_Ultimate_parent(3)==ds1.find_Ultimate_parent(7)){
        cout<<"Same\n";
    }
    else cout<<"Different\n";

    ds2.UnionBySize(1,2);
    ds2.UnionBySize(2,3);
    ds2.UnionBySize(4,5);
    ds2.UnionBySize(6,7);
    ds2.UnionBySize(5,6);

    if(ds2.find_Ultimate_parent(3)==ds2.find_Ultimate_parent(7)){
        cout<<"Same\n";
    }
    else cout<<"Different\n";

    ds2.UnionBySize(3,7);
    if(ds2.find_Ultimate_parent(3)==ds2.find_Ultimate_parent(7)){
        cout<<"Same\n";
    }
    else cout<<"Different\n";
    return 0;
}