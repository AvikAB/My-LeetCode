class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int idx = -1;
        int n = nums.size();
        // find the break point, before the idx keep all same
        for(int i=n-2; i>=0; i--){
            if(nums[i]<nums[i+1]){
                idx = i;
                break;
            }
        }

        // if we don't get any larger val, means no break point, fully descending then reverse the whole
        if(idx==-1){
            reverse(nums.begin(), nums.end());
            return;
        }

        //find the greater ele which is >nums[idx] & less than other
        for(int i=n-1; i>idx; i--){
            if(nums[i]>nums[idx]){
                swap(nums[i], nums[idx]);
                break;
            }
        }

        // after the swaps keep all remaining as sorted, reverse the suffix
        reverse(nums.begin()+idx+1, nums.end());
    }
};