#include <unordered_map> 

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nge; 
        stack<int> st; 

        for (int x : nums2){
            while (!st.empty() && st.top() < x){
                nge[st.top()] = x; 
                st.pop(); 
            }
            st.push(x); 
        }

        vector<int> out; 
        for (int x : nums1){
            out.push_back(nge.count(x)? nge[x] : -1); 
        }
        return out; 
    }
};
