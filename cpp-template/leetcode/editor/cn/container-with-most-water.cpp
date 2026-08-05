/*
 * @lc app=leetcode.cn id=11 lang=cpp
 * @lcpr version=30404
 *
 * [11] 盛最多水的容器
 */

#include <bits/stdc++.h>

#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int maxArea(vector<int>& height) {
        // 双指针对撞
        int l = 0, r = height.size() - 1;
        int res = 0;

        while (l < r) {
            int h = min(height[l], height[r]);
            res = max(res, h * (r - l));
            // 移动短边
            if (height[l] < height[r]) {
                l++;
            } else {
                r--;
            }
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
// [1,8,6,2,5,4,8,3,7]\n
// @lcpr case=end

// @lcpr case=start
// [1,1]\n
// @lcpr case=end

 */

