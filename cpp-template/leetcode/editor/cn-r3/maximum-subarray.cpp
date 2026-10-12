/*
 * @lc app=leetcode.cn id=53 lang=cpp
 * @lcpr version=30404
 *
 * [53] 最大子数组和
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        // 定义 dp 为以 i 结尾时的最大连续子数组和
        vector<int> dp(n + 1);
        int res = INT_MIN;

        for (int i = 1; i < n + 1; i++) {
            // 状态转移, 加或不加
            dp[i] = max(nums[i - 1], dp[i - 1] + nums[i - 1]);
            res = max(res, dp[i]); // 更新全局结果
        }

        return res;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [-2,1,-3,4,-1,2,1,-5,4]\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

// @lcpr case=start
// [5,4,-1,7,8]\n
// @lcpr case=end

 */

