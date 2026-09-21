/*
 * @lc app=leetcode.cn id=62 lang=cpp
 * @lcpr version=30404
 *
 * [62] 不同路径
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int uniquePaths(int m, int n) {
        // 定义 dp 为可以到达 i，j 的路径数
        vector<vector<int>> dp(m, vector<int>(n, 0));
        // base case
        dp[0][0] = 1;
        for (int i = 1; i < m; i++)
            dp[i][0] = 1;
        for (int j = 1; j < n; j++)
            dp[0][j] = 1;

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                // 状态转移
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
            }
        }

        return dp[m - 1][n - 1];
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// 3\n7\n
// @lcpr case=end

// @lcpr case=start
// 3\n2\n
// @lcpr case=end

 */

