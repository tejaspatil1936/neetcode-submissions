class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int r = k;
        int l = 0;
        vector<int> ans;
        while(r <= nums.size()){
            int maxel = nums[l];
            for(int i = l; i < r; i++){
                maxel = (nums[i] > maxel)? nums[i] : maxel;
            }
            ans.push_back(maxel);
            l++;
            r++;
        }

        return ans;
    }
};
