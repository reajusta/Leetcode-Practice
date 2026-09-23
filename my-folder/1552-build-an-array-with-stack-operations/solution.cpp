class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int l = size(target);
        vector<string> output; 
        int k = 1;
        for (int i = 0; i<l; ++i){
            while (k != target[i]){
                output.push_back("Push");
                output.push_back("Pop");
                ++k; 
            }
            output.push_back("Push"); 
            ++k;
        }
        return output;
    }
};
