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
        if (sum % 2) // 奇数, 无法分割为等和
            return false;

        int target = sum / 2;
        // 定义 dp 为对于前 i 个数, 能否装满 j 的和
        vector<vector<char>> dp(n + 1, vector<char>(target + 1, 0));
        // base case
        for (int i = 0; i <= n; i++) // 和为 0, 轻松装满
            dp[i][0] = 1;

        for (int i = 1; i <= n; i++) { // 第 i 个数
            for (int j = 1; j <= target; j++) {
                if (j >= nums[i - 1]) { // 能装
                    // 状态转移, 不装或者装, 取或逻辑
                    dp[i][j] = dp[i - 1][j] || dp[i - 1][j - nums[i - 1]];
                } else { // 装不下, 就不装
                    dp[i][j] = dp[i - 1][j];
                }
            }
        }

        return dp[n][target]; // 前 n 个数, 能否凑齐和为 target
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

