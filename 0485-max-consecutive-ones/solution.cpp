class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = size(nums); 
        int cons = 0; 
        int max = 0; 
        for (int i = 0; i < n; i++){
            if (nums[i] == 1){
                cons++; 
                if (cons >= max){ 
                    max = cons; 
                }
            }
            else{ 
                cons = 0;
            }
        }
        return max; 
    }
};
