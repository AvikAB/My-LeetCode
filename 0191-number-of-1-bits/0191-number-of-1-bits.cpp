class Solution {
public:
    int hammingWeight(int n) {
        int cnt = 0;
        while(n){
            n &= (n-1);   // clears the right/lowest setbit
            cnt++;
        }
        return cnt;
    }
};