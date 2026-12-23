class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int length = nums.size();
        // int ans[length];
        vector<int> ans;
        for (int i =0; i < 2*length; i++){
            ans.push_back(nums[i%length]);
        }
        return ans;
    };
};
