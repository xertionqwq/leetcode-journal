/*
 * @lc app=leetcode.cn id=70 lang=cpp
 * @lcpr version=30404
 *
 * [70] 爬楼梯
 */

#include <bits/stdc++.h>

#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int climbStairs(int n) {
        vector<int> dp(n + 1, 0); // 爬到第 i 层有 dp[i] 种方法
        dp[0] = 1, dp[1] = 1; // base case

        for (int i = 2; i <= n; i++) {
            // 状态转移
            // 当前方法 = 前一层的方法 + 前两层的方法(因为最多可爬两层)
            dp[i] = dp[i - 1] + dp[i - 2];
        }

        return dp[n];
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// 2\n
// @lcpr case=end

// @lcpr case=start
// 3\n
// @lcpr case=end

 */

