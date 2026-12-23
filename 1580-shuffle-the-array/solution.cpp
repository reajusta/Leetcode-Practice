class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans; 
        for (int i = 0; i < 2*n; i++){
            if (i%2 == 1){
                ans.push_back(nums[(i-1)/2+n]);
            }
            else{
                ans.push_back(nums[i/2]);
            }
        }
        return ans;
    }
};
