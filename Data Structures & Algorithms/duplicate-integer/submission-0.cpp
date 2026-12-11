class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> coll;

        for(int i : nums){
            if(coll.find(i) != coll.end()) return true;
            
            coll.insert(i);
        }

        return false;
    }
};