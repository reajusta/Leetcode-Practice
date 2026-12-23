class Solution {
public:
    int romanToInt(string s) {
        int n = s.size(); 
        int out = 0; 
        for (int i = 0; i < n; i++){
            if (s[i] == 'M'){
                out += 1000;
            }
            if (s[i] == 'D'){
                out += 500; 
            }
            if (s[i] == 'C'){
                if ((i < n-1) && (s[i+1] == 'M')){
                    out += 900; 
                    i++; 
                }
                else if ((i < n-1) && (s[i+1] == 'D')){
                    out += 400; 
                    i++; 
                }
                else{
                    out += 100; 
                }
            }
            if (s[i] == 'L'){
                out += 50; 
            }
            if (s[i] == 'X'){
                if ((i < n-1) && (s[i+1] == 'C')){
                    out += 90; 
                    i++; 
                }
                else if ((i < n-1) && (s[i+1] == 'L')){
                    out += 40; 
                    i++;
                }
                else{
                    out += 10; 
                }
            }
            if (s[i] == 'V'){
                out += 5; 
            }
            if (s[i] == 'I'){
                if ((i < n-1) && (s[i+1] == 'X')){
                    out += 9; 
                    i++; 
                }
                else if ((i < n-1) && (s[i+1] == 'V')){
                    out += 4; 
                    i++;
                }
                else{
                    out += 1; 
                }
            }
        }
        return out;
    }
};
