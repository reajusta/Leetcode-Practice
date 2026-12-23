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
    int nextGreaterElement(int n) {
        string s = to_string(n);
        vector<int> nums;
        for (char c : s) nums.push_back(c - '0');
        nextPermutation(nums);
        long long res = 0;
        for (int x : nums) res = res * 10 + x;
        return (res > INT_MAX || res <= n) ? -1 : (int)res;
    }
};
