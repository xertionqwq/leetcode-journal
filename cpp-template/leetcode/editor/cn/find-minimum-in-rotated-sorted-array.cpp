/*
 * @lc app=leetcode.cn id=153 lang=cpp
 * @lcpr version=30404
 *
 * [153] 寻找旋转排序数组中的最小值
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int findMin(vector<int>& nums) {
        int l = 0, r = nums.size();
        int pos = 0;

        while (l < r) {
            int m = l + (r - l) / 2;

            // 以最后一个元素为锚点
            if (nums[m] > nums[nums.size() - 1]) { // 在断崖左侧
                l = m + 1; // 前往右侧
            } else { // 在断崖右侧
                r = m; // 收缩右区间，找最小值
            }
        }

        return nums[l];
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [3,4,5,1,2]\n
// @lcpr case=end

// @lcpr case=start
// [4,5,6,7,0,1,2]\n
// @lcpr case=end

// @lcpr case=start
// [11,13,15,17]\n
// @lcpr case=end

 */

