class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string>v;
        for(auto av:nums){
            v.push_back(to_string(av));
        }

        // custom comparator:
        sort(v.begin(), v.end(), [](const string &a, const string &b){
            return (b+a) < (a+b);   // if (a+b) is larger, then a should come before b
        });

        if(v[0]=="0") return "0";

        string largest;
        for(auto &av:v){
            largest += av;
        }
        return largest;
    }
};