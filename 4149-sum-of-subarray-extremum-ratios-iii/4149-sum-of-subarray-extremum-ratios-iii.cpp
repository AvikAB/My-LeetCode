class Solution {
public:
    #define ll long long
    long long extremumRatioSum(vector<int>& nums) {
        ll ans = 0;
        int n = nums.size();
        ll len = 1;
        for(int i=1; i<n; i++){
            if(nums[i]==nums[i-1]) len++;
            else {
                ans += len*(len+1)/2;
                len = 1;
            }
        }
        ans += len*(len+1)/2;
        return ans;
    }
};