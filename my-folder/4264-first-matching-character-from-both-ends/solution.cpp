class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size(); 
        int out = -1; 
        for (int i = 0; i < n/2 + 1; i++){
            if (s[i] == s[n - i - 1]){
                out = i; 
                break; 
            }
        }
        return out; 
    }
};
