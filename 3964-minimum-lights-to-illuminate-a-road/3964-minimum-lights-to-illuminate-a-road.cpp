class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<pair<int,int>>ivals;
        for(int i=0; i<n; i++){
            if(lights[i]>0){
                ivals.push_back({max(0, i-lights[i]), min(n-1, i+lights[i])});
            }
        }
        sort(ivals.begin(), ivals.end());
        int bulbs = 0;
        int cover = -1, idx = 0, pos = 0;
        
        while(pos<n){
            int far = cover;
            while(idx<ivals.size() and ivals[idx].first<=pos){
                far = max(far, ivals[idx].second);
                idx++;
            }

            if(far<pos){
                bulbs++;
                int newCover = min(n-1, pos+1);
                cover = min(n-1, newCover+1);
            } else cover = far;

            pos = cover+1;
        }
        return bulbs;
    }
};