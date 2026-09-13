/*
 * @lc app=leetcode.cn id=198 lang=cpp
 * @lcpr version=30404
 *
 * [198] 打家劫舍
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int rob(vector<int>& nums) {
        // 定义 dp 为到 i 号房能偷取的最大金额
        int n = nums.size();
        vector<int> dp(n + 1, 0);
        dp[1] = nums[0];

        for (int i = 2; i <= n; i++) {
            // 状态转移
            // 不偷: 继承 i - 1 号的金额(dp)
            // 偷: 当前能偷取的 + i - 2 号的金额(因为不能相邻)
            dp[i] = max(dp[i - 1], dp[i - 2] + nums[i - 1]);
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
// [1,2,3,1]\n
// @lcpr case=end

// @lcpr case=start
// [2,7,9,3,1]\n
// @lcpr case=end

 */

