class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> s(nums.begin(), nums.end());

        int maxlen = 0;
        for(int num : s){
            if(s.count(num - 1) == 0){
                int len = 1;
                int curr = num;

                while(s.count(curr + 1)){
                    curr++;
                    len++;
                }

                maxlen = max(len, maxlen);
            }
        }
        
        return maxlen;
    }
};
