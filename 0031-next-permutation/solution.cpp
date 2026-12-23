class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size(); 
        vector<int> out; 
        int temp = -1; 
        int ind; 
        for (int i = n-1; i >= 0; --i){
            if (nums[i] < temp){
                ind = i; 
                break; 
            }
            temp = nums[i];
            ind = -1; 
        }
        if (ind == -1){
            sort(nums.begin(), nums.end()); 
        }
        else{
            int mindx = n - 1; 
            while (nums[mindx] <= nums[ind]){
                --mindx; 
            }
            swap(nums[ind], nums[mindx]);
            sort(nums.begin() + ind + 1, nums.end());
            
        }
    }
};
