class Solution {
public:
    bool isPalindrome(int x) {
        if ((x < 0) || ((x != 0) && (x%10 == 0))){
            return false;
        }
        if (x > 0){
            int n = floor(log10(x)); 
            for (int i = 0; i < n/2 + 1; i++){
                if ((x / (int)pow(10, n-i)) % 10 != (x / (int)pow(10, i)) % 10){
                    return false;
                }
            }
        }
        return true;
    }
};
