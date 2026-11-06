/*
 * @lc app=leetcode.cn id=152 lang=cpp
 * @lcpr version=30404
 *
 * [152] 乘积最大子数组
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int res = nums[0];
        int maxi = res, mini = res;

        for (int i = 1; i < n; i++) {
            if (nums[i] < 0) // 当前数为负, 正负调换
                swap(maxi, mini);
            // 更新最值, 要么取, 要么不取
            maxi = max(nums[i], maxi * nums[i]);
            mini = min(nums[i], mini * nums[i]);
            res = max(res, maxi); // 更新全局结果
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
// [2,3,-2,4]\n
// @lcpr case=end

// @lcpr case=start
// [-2,0,-1]\n
// @lcpr case=end

 */

