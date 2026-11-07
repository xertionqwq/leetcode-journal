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
        int i = n - 2;

        // 找第一个递减的数
        for (; i >= 0; i--)
            if (nums[i] < nums[i + 1])
                break;
        if (i == -1) { // 已经是最大排列
            // 重排为最小
            reverse(nums.begin(), nums.end());
            return;
        }

        // 找第一个大一点点的数
        int j = n - 1;
        for (; j > i; j--)
            if (nums[i] < nums[j])
                break;
        // 交换
        swap(nums[i], nums[j]);
        // 翻转后面升序部分, 符合大一点点原则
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

