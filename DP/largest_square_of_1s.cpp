// Problem: Largest Square of 1s in Matrix
// Platform: GeeksforGeeks
// Approach: Space Optimized DP
// Time Complexity: O(n * m)
// Space Complexity: O(m)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSquare(vector<vector<int>>& mat) {
        int n = mat.size(), m = mat[0].size();

            vector<int> dp(m + 1, 0);
            int maxSide = 0;

            for (int i = n - 1; i >= 0; i--) {
                vector<int> curr(m+1,0);
                for (int j = m - 1; j >= 0; j--) {

                    if (mat[i][j] == 1) {
                        curr[j] = 1 + min({curr[j + 1], dp[j], dp[j + 1]});

                        maxSide = max(maxSide, curr[j]);
                    }
                }
                dp=curr;
            }

        return maxSide;
    }
};
