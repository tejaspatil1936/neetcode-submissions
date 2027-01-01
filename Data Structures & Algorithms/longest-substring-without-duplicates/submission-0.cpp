class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int l = 0;
        for(char c : s){
            if(st.count(c) == 0){
                st.inserrt(c);
                l++;
                maxl = max(maxl, l);
            }
            else {
                maxl = max(maxl, l);
                l = 0;
                st.clear();
            }
        }
        return maxl;
    }
};
