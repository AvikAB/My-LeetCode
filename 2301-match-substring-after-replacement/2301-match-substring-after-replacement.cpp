class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int k =sub.size();
        bool ok[128][128] = {};     // ok[old][new]
        for(auto &m:mappings){
            ok[m[0]][m[1]] = true;
        }
        for(int i=0; i+k<=n; i++){
            int j = 0;
            while(j<k and (sub[j]==s[i+j] or ok[sub[j]][s[i+j]])) j++;
            if(j==k) return true;
        }
        return false;
    }
};