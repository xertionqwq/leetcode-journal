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
        int res = nums[0];
        // base case
        int maxi = res, mini = res; // 当前最大/小子数组

        for (int i = 1; i < (int)nums.size(); i++) {
            if (nums[i] < 0) // numsi 为负, 此时反转最大最小
                swap(maxi, mini);
            maxi = max(nums[i], maxi * nums[i]);
            mini = min(nums[i], mini * nums[i]);
            res = max(res, maxi); // 更新全局最大结果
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

