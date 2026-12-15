class Solution {
public:
    int m,n;
    vector<vector<int>>ans;
    vector<vector<int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};

    void BFS(vector<vector<int>>&land, int i, int j, int &r2, int &c2){
        land[i][j] = 0;  // visited
        queue<pair<int,int>>q;  // (r,c)
        q.push({i,j});

        while(!q.empty()){
            pair<int,int>p = q.front();
            q.pop();

            r2 = max(r2, p.first);
            c2 = max(c2, p.second);

            for(auto &d:directions){
            int i_ = p.first+d[0];
            int j_ = p.second+d[1];
            if(i_>=0 and i_<m and j_>=0 and j_<n and land[i_][j_]==1){
                BFS(land, i_, j_, r2, c2);
            }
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
                    BFS(land, i, j, r2, c2);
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