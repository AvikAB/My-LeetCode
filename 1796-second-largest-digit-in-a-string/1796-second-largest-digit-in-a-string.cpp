class Solution {
public:
    int secondHighest(string s) {
        int first = -1, sec = -1;
        for(char c:s){
            if(c>='0' and c<='9'){
                int dig = c - '0';
                if(dig>first){
                    sec = first;
                    first = dig;
                } else if(dig<first and dig>sec) sec = dig;
            }
        }
        return sec;
    }
};