/*
 * @lc app=leetcode.cn id=72 lang=cpp
 * @lcpr version=30404
 *
 * [72] 编辑距离
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int minDistance(string word1, string word2) {
        int m = word1.size(), n = word2.size();
        if (m == 0 || n == 0)
            return m ? m : n;

        // 定义 dp 为 1[0..i] 和 2[0..j] 变换到相同字符串所需的最少操作数
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 1000));
        dp[0][0] = 0; // base case
        for (int j = 1; j <= n; j++)
            dp[0][j] = j;
        for (int i = 1; i <= m; i++)
            dp[i][0] = i;

        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {
                if (word1[i - 1] == word2[j - 1]) { // 相同字符
                    // 无需增加操作数
                    dp[i][j] = dp[i - 1][j - 1];
                } else { // 不同字符
                    // 这里以 word2 为基准, 操作 word1
                    dp[i][j] = min({
                        dp[i][j - 1] + 1,    // 插入
                        dp[i - 1][j] + 1,    // 删除
                        dp[i - 1][j - 1] + 1 // 替换
                    });
                }
            }
        }

        return dp[m][n];
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// "horse"\n"ros"\n
// @lcpr case=end

// @lcpr case=start
// "intention"\n"execution"\n
// @lcpr case=end

 */

