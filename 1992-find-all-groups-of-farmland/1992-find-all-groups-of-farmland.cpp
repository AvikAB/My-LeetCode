class Solution {
public:
    int m,n;
    vector<vector<int>>ans;
    vector<vector<int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};

    void DFS(vector<vector<int>>&land, int i, int j, int &r2, int &c2){
        land[i][j] = 0;  // visited
        r2 = max(i, r2);
        c2 = max(j, c2);

        for(auto &d:directions){
            int i_ = i+d[0];
            int j_ = j+d[1];
            if(i_>=0 and i_<m and j_>=0 and j_<n and land[i_][j_]==1){
                DFS(land, i_, j_, r2, c2);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(land[i][j]==1){
                    int r1 = i;
                    int c1 = j;
                    int r2 = -1;
                    int c2 = -1;
                    DFS(land, i, j, r2, c2);  // it will return just a group of '1'
                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }
        return ans;
    }
};


/*
Need to find all area groups of farmland as a (r1,c1,r2,c2) where r1,c1 are the starting point,
r2,c2 are the ending point. I can easily find the starting point but ending point 
will be finding the last or max val of (i_ and j_).
Here, DFS will return a group of '1' at a time.
*/