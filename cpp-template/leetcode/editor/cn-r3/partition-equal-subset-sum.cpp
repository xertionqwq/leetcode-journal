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

        if (sum % 2) // 奇数, 无法等和分割
            return false;
        sum /= 2;

        // dp 表示为前 i 个元素能否凑齐 j
        vector<vector<char>> dp(n + 1, vector<char>(sum + 1, 0));
        for (int i = 0; i <= n; i++)
            dp[i][0] = 1; // 凑齐 0 很容易

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= sum; j++) {
                if (j - nums[i - 1] < 0) { // 格子不够了, 那就不选
                    dp[i][j] = dp[i - 1][j];
                } else { // 格子够, 选或不选, 取或逻辑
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

