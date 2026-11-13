class Solution {
public:
    int discount (int x, vector<int> prices, int j) {
        int k = x;
        int n = prices.size();

        for (int i = j+1; i < n; ++i){
            if (x >= prices[i]){
                k = x - prices[i];
                break;
            }
        }

        return k;
    }

    vector<int> finalPrices(vector<int>& prices) {
        int n = prices.size();

        vector<int> output; 
        for (int i = 0; i < n; ++i){
            output.push_back(discount(prices[i], prices, i));
        }
        return output;
    }
};
