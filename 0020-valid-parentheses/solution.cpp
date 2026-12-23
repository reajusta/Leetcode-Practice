class Solution {
public:
    bool isValid(string s) {
        bool valid = true; 
        stack<int> st; 
        int n = s.size(); 
        // ( : 1
        // { : 2
        // [ : 3
        for (int i = 0; i < n; ++i){
            if (s[i] == '('){
                st.push(1);
            }
            else if (s[i] == '{'){
                st.push(2);
            }
            else if (s[i] == '['){
                st.push(3);
            }
            else if (s[i] == ')'){
                if (st.empty() || st.top() != 1){
                    valid = false; 
                    break; 
                }
                st.pop(); 
            }
            else if (s[i] == '}'){
                if (st.empty() || st.top() != 2){
                    valid = false; 
                    break; 
                }
                st.pop(); 
            }
            else if (s[i] == ']'){
                if (st.empty() || st.top() != 3){
                    valid = false; 
                    break; 
                }
                st.pop(); 
            }
        }
        if (!st.empty()){
            valid = false;
        }
        return valid;
    }
};
