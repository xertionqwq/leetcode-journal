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
        if (n < 1)
            return;

        // 找到第一个递减的数
        int i = n - 2;
        for (; i >= 0; i--) {
            if (nums[i] < nums[i + 1])
                break;
        }

        if (i == -1) { // 不存在更大的排列, 则重置
            reverse(nums.begin(), nums.end());
            return;
        }

        // 找到第一个大于 nums[i] 的数, 符合大一点原则
        int j = n - 1;
        for (; j > i; j--) {
            if (nums[j] > nums[i])
                break;
        }
        swap(nums[i], nums[j]); // 交换值
        // 将 i 左边部分翻转为升序, 符合刚好大一点原则
        reverse(nums.begin() + i + 1, nums.end());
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

