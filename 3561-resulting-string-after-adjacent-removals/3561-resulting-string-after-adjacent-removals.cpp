class Solution {
public:
    string resultingString(string s) {
        string st;
        for(char c:s){
            if(!st.empty()){
                char cc = st.back();   // means top ele of the stack
                int diff = abs(cc-c);
                if(diff==1 or diff==25){   // consecutive, then remove & skip curr ele
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(c);
        }
        return st;
    }
};