class Solution {
public:
    #define ll long long
    long long maxProduct(vector<int>& nums) {
        ll first = 0, sec = 0;
        for(ll x:nums){
            ll val = abs(x);
            if(val>first){
                sec = first;
                first = val;
            } else if(val>sec){
                sec = val;
            }
        }
        return first*sec*1e5;
    }
};