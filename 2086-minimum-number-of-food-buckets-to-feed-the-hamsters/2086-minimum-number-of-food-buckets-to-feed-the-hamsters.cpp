class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;
        vector<bool>mark(n,0);   // mark hamster that are already fed
        for(int i=0; i<n; i++){
            if(hamsters[i]=='H'){
                if(i-1>=0 and mark[i-1]==true) continue;    // skip

                if(i+1<n and hamsters[i+1]!='H'){  // right pos
                    ans++;
                    mark[i+1] = true;
                } else if(i-1>=0 and hamsters[i-1]!='H'){  // left pos
                    ans++;
                    mark[i-1] = true;
                } else return -1;
            }
        }
        return ans;
    }
};