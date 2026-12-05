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
        int n = nums.size();
        int l = 0, r = n;

        while (l < r) {
            int m = l + (r - l) / 2;
            if (nums[m] > nums[n - 1]) { // 位于断崖左侧
                l = m + 1;
            } else { // 位于断崖右侧
                r = m;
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

