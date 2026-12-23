class Solution {
public:
    int maxArea(vector<int>& height) {
        int out = -1; 
        int n = height.size(); 
        int left = 0; 
        int right = n - 1; 
        while(left<right){
            out = max(out, (right-left) * min(height[right], height[left]));
            height[left] < height[right]? ++left : -- right;
        }
        return out; 
    }
};
