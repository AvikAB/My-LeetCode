class Solution {
public:
    #define ll long long int
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int sum = accumulate(nums.begin(), nums.end(), 0LL);
        int prefL = 0, suffR = sum;
        int ans = INT_MAX, idx = -1;
        for(int i=0; i<n; i++){
            prefL += nums[i];
            suffR -= nums[i];
            int diff = abs(prefL/(i+1) - suffR/max((n-i-1), 1));
            if(diff<ans){
                ans = diff;
                idx = i;
            }
        }
        return idx;
    }
};