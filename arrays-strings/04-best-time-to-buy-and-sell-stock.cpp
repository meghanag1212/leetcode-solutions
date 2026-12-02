
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = prices[0];
        int profit = 0;

        for (int i = 1; i < prices.size(); i++) {
            profit = max(profit, prices[i] - minPrice);
            minPrice = min(minPrice, prices[i]);
        }

        return profit;
    }
};

int main() {
    Solution obj;

    vector<int> a = {7,1,5,3,6,4};
    vector<int> b = {7,6,4,3,1};

    cout << obj.maxProfit(a) << endl;
    cout << obj.maxProfit(b);
}