class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> ans; 
        int count; 
        for (int i = 0; i<size(nums); i++){
            count = 0; 
            for (int k = 0; k<size(nums); k++){
                if (nums[i]>nums[k]){
                        count++; 
                }
            }
            ans.push_back(count);
        }
        return ans; 
    }
};
