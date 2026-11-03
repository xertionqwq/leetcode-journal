/*
 * @lc app=leetcode.cn id=238 lang=cpp
 * @lcpr version=30404
 *
 * [238] 除了自身以外数组的乘积
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n);
        res[0] = 1;

        // 先计算左侧部分
        for (int i = 1; i < n; i++) {
            res[i] = res[i - 1] * nums[i - 1];
        }
        // 再计算右侧部分
        int temp = 1;
        for (int i = n - 2; i >= 0; i--) {
            temp *= nums[i + 1]; // O(1) 单独计算右侧
            res[i] *= temp;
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
// [1,2,3,4]\n
// @lcpr case=end

// @lcpr case=start
// [-1,1,0,-3,3]\n
// @lcpr case=end

 */

