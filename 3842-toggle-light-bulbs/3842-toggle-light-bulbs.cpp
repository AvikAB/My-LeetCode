class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        map<int, int>m;
        for(int i=0; i<n; i++){
            m[bulbs[i]]++;
        }
        vector<int>ans;
        for(auto &[val, freq]:m){
            if(freq % 2==1) ans.push_back(val);
        }
        return ans;
    }
};