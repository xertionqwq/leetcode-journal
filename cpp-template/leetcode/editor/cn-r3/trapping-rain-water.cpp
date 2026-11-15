/*
 * @lc app=leetcode.cn id=42 lang=cpp
 * @lcpr version=30404
 *
 * [42] 接雨水
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int res = 0; // 结果
        int l = 0, r = n - 1; // 双指针
        int lh = height[0], rh = height[n - 1];

        while (l < r) {
            // 更新两侧最高柱
            lh = max(lh, height[l]);
            rh = max(rh, height[r]);
            // 结算当前结果
            if (height[l] < height[r]) {
                res += lh - height[l];
                l++;
            } else {
                res += rh - height[r];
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
// [0,1,0,2,1,0,1,3,2,1,2,1]\n
// @lcpr case=end

// @lcpr case=start
// [4,2,0,3,2,5]\n
// @lcpr case=end

 */

