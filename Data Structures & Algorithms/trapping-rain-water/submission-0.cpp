class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0;
        int r = l + 1;
        int sub = 0;
        int area = 0;
        while(r < height.size()){
            if(height[l] > height[r]){
                sub += height[r];
                r++;
            }
            else {
                area += height[l] * (r - l - 1) - sub;
                l = r;
                r++;
                sub = 0;
            }
        }
        return area;
    }
};
