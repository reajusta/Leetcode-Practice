class Solution {
public:
    int myAtoi(string s) {
        int n = s.size();
        int out = 0;
        int temp = 1;
        bool read = false; 
        bool ended = false; 
        for (int i = 0; i < n; ++i){
            if (ended) {
                break; 
            }
            if (!read){
                switch (s[i]){
                    case '-': 
                        temp = -1;
                        read = true;
                    case '+': 
                        read = true;
                        break; 
                    case ' ':
                        break; 
                    default: 
                        read = true; 
                        i--;
                        break; 
                }

            }
            else{
                if (s[i] >= '0' && s[i] <= '9'){
                    int digit = s[i] - '0'; 
                    if (temp == 1){
                        if (out > INT_MAX / 10 || (out == INT_MAX / 10 && digit > 7)){
                            return temp == 1 ? INT_MAX : INT_MIN; 
                        }
                        out = out * 10 + digit;
                    }
                    if (temp == -1){
                        if (out < INT_MIN / 10 || (out == INT_MIN / 10 && digit > 8)){
                            return temp == 1 ? INT_MAX : INT_MIN; 
                        }
                        if (digit != 0 && out == 0){
                            out = -1 * digit;
                            continue;
                        }
                        out = out  * 10 - digit;
                    }
                }
                else{
                    ended = true; 
                }
            }
        }
        return out; 
    }
};
