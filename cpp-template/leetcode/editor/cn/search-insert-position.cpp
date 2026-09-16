/*
 * @lc app=leetcode.cn id=35 lang=cpp
 * @lcpr version=30404
 *
 * [35] 搜索插入位置
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l = 0, r = nums.size(); // 左闭右开
        
        while (l < r) {
            int m = l + (r - l) / 2; // 防溢出计算
            if (nums[m] == target) {
                return m;
            } else if (nums[m] < target) { // 小了
                l = m + 1; // 左边界右移
            } else { // 大了
                r = m; // 右边界左移
            }
        }

        return l; // 应对没找到, 当前就是插入的位置
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,3,5,6]\n5\n
// @lcpr case=end

// @lcpr case=start
// [1,3,5,6]\n2\n
// @lcpr case=end

// @lcpr case=start
// [1,3,5,6]\n7\n
// @lcpr case=end

 */

