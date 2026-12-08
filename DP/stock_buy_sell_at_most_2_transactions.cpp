/*
 * Problem: Best Time to Buy and Sell Stock III
 * Task: Find the maximum profit using at most 2 transactions.
 *
 * Reference:
 * - LeetCode 123: Best Time to Buy and Sell Stock III
 * - GeeksforGeeks: Stock Buy and Sell (at most two transactions)
 *
 * Approach:
 * Dynamic Programming — Tabulation with space optimisation.
 *
 * Complexity:
 * Time: O(n) — two constant-sized state loops for each of n days.
 * Auxiliary space: O(1) — DP arrays have fixed dimensions (2 x 3).
 */

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> dp(2, vector<int>(3, 0));

        for (int i = prices.size(); i > 0; i--) {
            vector<vector<int>> curr(2, vector<int>(3, 0));

            for (int buy = 0; buy < 2; buy++) {
                for (int trans = 0; trans < 2; trans++) {
                    int profits = 0;

                    if (buy) {
                        // Currently holding a stock: sell or skip.
                        profits = max(profits, dp[buy][trans]);
                        profits = max(profits,
                                      dp[1 - buy][trans + 1] + prices[i - 1]);
                    } else {
                        // Not holding a stock: buy or skip.
                        profits = max(profits, dp[buy][trans]);
                        profits = max(profits,
                                      dp[1 - buy][trans] - prices[i - 1]);
                    }

                    curr[buy][trans] = profits;
                }
            }

            dp = curr;
        }

        return dp[0][0];
    }
};
