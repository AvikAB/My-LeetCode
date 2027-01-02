class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>res;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        for(int i=0; i<n-2; i++){
            if(i>0 and nums[i]==nums[i-1]) continue;

            if(nums[i]>0) break;
            int l = i+1, r = n-1;
            while(l<r){
                int sum = nums[i]+nums[l]+nums[r];
                if(sum<0) l++;
                else if(sum>0) r--;
                else {
                    res.push_back({nums[i], nums[l], nums[r]});

                    // Skip duplicates for left and right
                    l++;
                    while(l<r and nums[l]==nums[l-1]) l++;

                    r--;
                    while(l<r and nums[r]==nums[r+1]) r--;
                }
            }
        }
        return res;
    }
};