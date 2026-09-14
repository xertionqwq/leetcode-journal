/*
 * @lc app=leetcode.cn id=322 lang=cpp
 * @lcpr version=30404
 *
 * [322] 零钱兑换
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        // 定义 dp 为凑齐 i 金额所需的最少硬币个数
        vector<int> dp(amount + 1, amount + 1);
        dp[0] = 0; // base case

        for (int i = 1; i <= amount; i++) {
            for (int coin : coins) {
                if (coin > i)
                    continue;
                // 状态转移
                dp[i] = min(dp[i], dp[i - coin] + 1); // 解决了特殊情况
            }
        }

        return dp[amount] == amount + 1 ? -1 : dp[amount];
    }
};

// 递归解法, 超时了, 无法使用 
// class Solution {
// public:
//     int coinChange(vector<int>& coins, int amount) {
//         sort(coins.begin(), coins.end());
//         vector<int> memo(amount + 1, amount + 1); // 备忘录

//         function<int(int)> dp;
//         dp = [&](int left) -> int {
//             // base case
//             if (left == 0)
//                 return 0;
//             // 查备忘录
//             if (memo[left] != amount + 1)
//                 return memo[left];

//             // 状态转移
//             for (int coin : coins) {
//                 if (coin > left)
//                     break;
//                 memo[left] = min(memo[left], dp(left - coin) + 1);
//             }

//             return memo[left];
//         };

//         int res = dp(amount);
//         return res == amount + 1 ? -1 : res;
//     }
// };
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,5]\n11\n
// @lcpr case=end

// @lcpr case=start
// [2]\n3\n
// @lcpr case=end

// @lcpr case=start
// [1]\n0\n
// @lcpr case=end

 */

