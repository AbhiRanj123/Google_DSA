#include<bits/stdc++.h>
using namespace std;

class Solution
{
    public:
    int bfs(int n,int m,int row,int col,vector<vector<int>>&vis,vector<vector<int>>&grid){
        queue<pair<int,int>>q;
        q.push({row,col});
        
        vis[row][col] = 1;
        int count  = 0;
        
        
        int drow[] = {-1,-1,-1,0,0,1,1,1};
        int dcol[] = {-1,0,1,-1,1,-1,0,1};
        
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            
            count = count + 1;
            for(int i = 0 ; i < 8 ; i++){
                int nr = r + drow[i];
                int nc = c + dcol[i];
                    
                if(nr >= 0 && nr < n && nc >= 0 && nc < n
                    && !vis[nr][nc] && grid[nr][nc] == 1){
                        vis[nr][nc] = 1;
                        q.push({nr,nc});
                }
            }
        }
        return count;
    }
    //Function to find unit area of the largest region of 1s.
    int findMaxArea(vector<vector<int>>& grid) {
        // Code here
        int n = grid.size();
        int m = grid[0].size();
        
        // Disjoint ds1(n*m);
        // queue<pair<int,int>>q;
        
        vector<vector<int>>vis(n,vector<int>(m,0));
        int count = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] == 1 && !vis[i][j]){
                    int c = bfs(n,m,i,j,vis,grid);
                    count = max(count,c);
                }
            }
        }
        
        return count;
    }
};

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>grid(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    Solution obj;
    cout<<obj.findMaxArea(grid);
    return 0;
}