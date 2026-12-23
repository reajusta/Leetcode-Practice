class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> output(n, 0); 
        stack<int> st; 
        int temp; 
        for (int i = 0; i<n; ++i){
            while (!st.empty() && temperatures[i] > temperatures[st.top()]){
                temp = st.top();
                output[temp] = i - temp; 
                st.pop();
            }
            st.push(i);
        }
        return output; 
    }
};
