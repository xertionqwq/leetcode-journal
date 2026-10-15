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
        int sum = 0;
        for (int val : nums)
            sum += val;
        
        if (sum % 2) // 奇数无法分割和相等的子集
            return false;

        sum /= 2;
        int n = nums.size();
        // 定义 dp 为前 i 个物品能否放进容量为 j 的背包
        vector<vector<char>> dp(n + 1, vector<char>(sum + 1, 0));
        // base case
        for (int i = 0; i <= n; i++) // 没有物品, 可以装
            dp[i][0] = 1;
        // for (int j = 0; j <= sum; j++) // 没有容量, 无法装
        //     dp[0][j] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= sum; j++) {
                int w = nums[i - 1];
                if (j < w) { // 装不下
                    dp[i][j] = dp[i - 1][j];
                } else { // 不装或者装, 取或逻辑
                    dp[i][j] = dp[i - 1][j] || dp[i - 1][j - w];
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

