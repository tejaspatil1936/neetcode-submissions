class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int r = k;
        int l = 0;
        int max = nums[0];
        vector<int> ans;
        while(r <= nums.size()){
            for(int i = l; i < r; i++){
                max = (nums[i] > max)? nums[i] : max;
            }
            ans.push_back(max);
            l++;
            r++;
        }

        return ans;
    }
};
