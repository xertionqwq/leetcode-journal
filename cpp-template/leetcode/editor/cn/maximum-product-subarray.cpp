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
        // 同时维护最大最小状态以应对负数
        int maxi = res, mini = res; // base case

        for (int i = 1; i < n; i++) {
            // nums[i] 为负, 此时最大变为最小, 最小变为最大
            if (nums[i] < 0)
                swap(maxi, mini);
            maxi = max(nums[i], maxi * nums[i]);
            mini = min(nums[i], mini * nums[i]);
            res = max(res, maxi);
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

