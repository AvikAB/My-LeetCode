class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char, int> m;
        for(int i=0; i<chars.size(); i++){
            m[chars[i]] = limits[i];
        }
        int ans = 0;
        for(char c:word){
            if(m.count(c) and m[c]>0){
                ans++;
                m[c]--;
            }
        }
        return ans;
    }
};