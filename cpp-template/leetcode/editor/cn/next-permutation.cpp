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
        // 寻找第一个递减元素下标
        while (i >= 0) {
            if (nums[i] < nums[i+1])
                break;
            i--;
        } // i...end 的元素为递增

        int j = n - 1;
        if (i >= 0) { // 确认合法
            while (j >= 0) { // 寻找第一个大于 i 的数的下标
                if (nums[j] > nums[i])
                    break;
                j--;
            }
            swap(nums[j], nums[i]); // 交换
        }
        // 反转i..end的递增部分变为递减, 得到下一个排序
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

