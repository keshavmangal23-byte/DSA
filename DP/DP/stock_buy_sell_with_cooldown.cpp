// Problem: Stock Buy and Sell with Cooldown
// Topic: Dynamic Programming
// Approach: Space Optimized DP
// Time Complexity: O(n)
// Auxiliary Space Complexity: O(1)


#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int maxProfit(vector<int>& arr) {
        vector<int> prv(2, 0);
        vector<int> prv2(2, 0);

        for(int i = arr.size(); i > 0; i--) {
            vector<int> curr(2, 0);

            for(int buy = 0; buy < 2; buy++) {
                int profits = 0;

                if(buy) {
                    profits = max(profits, prv[buy]);
                    profits = max(profits, prv2[1-buy] + arr[i-1]);
                }
                else {
                    profits = max(profits, prv[1-buy] - arr[i-1]);
                    profits = max(profits, prv[buy]);
                }

                curr[buy] = profits;
            }

            prv2 = prv;
            prv = curr;
        }

        return prv[0];
    }
};
