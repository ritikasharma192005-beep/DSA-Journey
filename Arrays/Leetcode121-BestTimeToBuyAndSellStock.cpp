#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int bestbuy[100000];
        bestbuy[0] = INT_MAX;
        for(int i = 1 ; i < prices.size(); i++){
            bestbuy[i] = min(prices[i-1], bestbuy[i-1]);
        }

        int maxsum  = 0;
        for(int i = 0 ; i < prices.size(); i++){
            int currsum = prices[i] - bestbuy[i];
            maxsum = max (currsum , maxsum);
        }

        return maxsum;
    }
};