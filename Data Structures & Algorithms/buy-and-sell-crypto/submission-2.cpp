class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxp = 0;
        int minp = prices[0];
        for(int p : prices){
            maxp = max(maxp, p-minp);
            minp = min(minp, p);
        }
        return maxp;
    }
};
