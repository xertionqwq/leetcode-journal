/*
 * @lc app=leetcode.cn id=31 lang=cpp
 * @lcpr version=30404
 *
 * [31] 下一个排列
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int j = n - 2; // 找第一个递减的数
        for (; j >= 0; j--) {
            if (nums[j] < nums[j + 1])
                break;
        }

        if (j == -1) { // 本就是最大排列
            // 反转为最小并返回
            reverse(nums.begin(), nums.end());
            return;
        }

        int i = n - 1; // 找第一个大一点的数
        for (; i > j && i >= 0; i--) {
            if (nums[i] > nums[j])
                break;
        }
        swap(nums[j], nums[i]); // 交换
        // 反转后方递增部分变为递减, 符合大一点原则
        reverse(nums.begin() + j + 1, nums.end());
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [3,2,1]\n
// @lcpr case=end

// @lcpr case=start
// [1,1,5]\n
// @lcpr case=end

 */

