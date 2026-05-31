#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>>adjMat(n,vector<int>(n,INT_MAX));
        for(int i=0;i<n;i++){
            adjMat[i][i]=0;
        }
        for(auto it : edges){
            adjMat[it[0]][it[1]]=it[2];
            adjMat[it[1]][it[0]]=it[2];
        }

        //O(N*N*N)
	    for(int via = 0; via < n; via++){
	        for(int i = 0; i < n; i++){
	            for(int j = 0; j < n; j++){
                    if(adjMat[i][via] == INT_MAX || adjMat[via][j] == INT_MAX)continue;
	                adjMat[i][j] = min(adjMat[i][j],adjMat[i][via]+adjMat[via][j]);
	            }
	        }
	    }
        int cntCity = n;
		int cityNo = -1;
		for (int city = 0; city < n; city++) {
			int cnt = 0;
			for (int adjCity = 0; adjCity < n; adjCity++) {
				if (adjMat[city][adjCity] <= distanceThreshold)
					cnt++;
			}

			if (cnt <= cntCity) {
				cntCity = cnt;
				cityNo = city;
			}
		}
		return cityNo;
	    
    }
};
int main(){
    Solution s;
    vector<vector<int>>edges = {{0,1,3},{1,2,1},{1,3,4},{2,3,1}};
    cout<<s.findTheCity(4,edges,4);
    return 0;
}