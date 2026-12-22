class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int product = 1;
        int ProdWithoutZero = 1;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != 0){
                ProdWithoutZero *= nums[i];
            }
            product *= nums[i];
        }

        vector<int> ans;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != 0) ans.push_back(product / nums[i]);
            else ans.push_back(ProdWithoutZero);
        }

        return ans;
    }
};
