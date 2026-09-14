/*
 * @lc app=leetcode.cn id=279 lang=cpp
 * @lcpr version=30404
 *
 * [279] 完全平方数
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start

/*
** 迭代解法
*/
// class Solution {
// public:
//     int numSquares(int n) {
//         // 定义 dp 为整数 i 需要的最少完全平方数的个数
//         vector<int> dp(n + 1);
//         // base case
//         for (int i = 0; i <= n; i++)
//             dp[i] = i;

//         for (int i = 1; i <= n; i++) {
//             for (int j = 1; j * j <= i; j++) {
//                 // 状态转移
//                 dp[i] = min(dp[i], dp[i - j * j] + 1);
//             }
//         }

//         return dp[n];
//     }
// };

// 递归解法
class Solution {
public:
    int numSquares(int n) {
        vector<int> memo(n + 1); // 备忘录
        // 初始化
        for (int i = 0; i <= n; i++)
            memo[i] = i;

        function<int(int)> dp;
        dp = [&](int num) -> int {
            // base case
            if (num == 0)
                return 0;
            // 查备忘录
            if (memo[num] != num)
                return memo[num];

            // 状态转移
            for (int i = 1; i * i <= num; i++) {
                int sub = dp(num - i * i);
                memo[num] = min(memo[num], sub + 1);
            }

            return memo[num];
        };

        return dp(n);
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// 12\n
// @lcpr case=end

// @lcpr case=start
// 13\n
// @lcpr case=end

 */

