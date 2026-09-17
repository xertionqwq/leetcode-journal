/*
 * @lc app=leetcode.cn id=416 lang=cpp
 * @lcpr version=30404
 *
 * [416] 分割等和子集
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();

        int sum = 0;
        for (int val : nums)
            sum += val;
        if (sum % 2 != 0)
            return false; // 无法被二整除, 自然无法分割
        sum /= 2; // 此时 sum 变为 target

        // 背包问题
        // 前 i 个物品, 背包容量为 j 时能否装满
        vector<vector<char>> dp(n + 1, vector<char>(sum + 1, 0));
        for (int i = 0; i <= n; i++)
            dp[i][0] = 1;

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= sum; j++) {
                // 状态转移
                if (j < nums[i - 1]) { // 装不了
                    dp[i][j] = dp[i - 1][j];
                } else { // 不装或者装, 取或运算
                    dp[i][j] = dp[i - 1][j] || dp[i - 1][j - nums[i - 1]];
                }
            }
        }

        return dp[n][sum];
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,5,11,5]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,5]\n
// @lcpr case=end

 */

