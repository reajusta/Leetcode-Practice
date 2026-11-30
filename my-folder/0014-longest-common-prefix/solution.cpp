class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs[0].size(); 
        int n1 = strs.size(); 
        bool valid; 
        char c; 
        string output; 
        for (int i = 0; i < n; ++i){
            valid = true; 
            c = strs[0][i];
            for (int j = 0; j < n1; ++j){
                if (strs[j][i] != c){
                    valid = false; 
                    break; 
                }
            }
            if (valid){
                output += c; 
            }
            else{
                break; 
            }
        }
        return output; 
    }
};
