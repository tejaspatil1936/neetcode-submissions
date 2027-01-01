class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        int start = 0;
        int end = 0;
        int ml = 0;
        for(int i = 0; i < s.size(); i++){
            char c = s[i];
            if(mp.find(c) != mp.end()){
                start = max(start, mp[c] + 1);
            }
            mp[c] = i;
            ml = max(ml, i - start + 1);
        }
        return ml;
    }
};
