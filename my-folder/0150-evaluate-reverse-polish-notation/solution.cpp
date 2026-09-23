class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = size(tokens); 
        vector<int> nums; 
        for (int i = 0; i<n; i++){
            if (tokens[i] == "+"){
                int x = nums.back(); 
                nums.pop_back(); 
                int y = nums.back(); 
                nums.pop_back(); 
                nums.push_back(x+y); 
            }
            else if (tokens[i] == "-"){
                int x = nums.back(); 
                nums.pop_back(); 
                int y = nums.back(); 
                nums.pop_back(); 
                nums.push_back(y-x);
            }
            else if (tokens[i] == "*"){
                int x = nums.back(); 
                nums.pop_back(); 
                int y = nums.back(); 
                nums.pop_back(); 
                nums.push_back(x*y); 
            }     
            else if (tokens[i] == "/"){
                int x = nums.back(); 
                nums.pop_back(); 
                int y = nums.back(); 
                nums.pop_back(); 
                nums.push_back(y/x); 
            }   
            else{
                int num = stoi(tokens[i]);
                nums.push_back(num); 
            }                 
        }
        return nums[0]; 
    }
};
