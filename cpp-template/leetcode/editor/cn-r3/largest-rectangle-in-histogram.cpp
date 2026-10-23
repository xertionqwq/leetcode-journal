/*
 * @lc app=leetcode.cn id=84 lang=cpp
 * @lcpr version=30404
 *
 * [84] 柱状图中最大的矩形
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        if (n == 1)
            return heights[0];

        // 设置首尾哨兵
        vector<int> nums(n + 2, 0);
        for (int i = 0; i < n; i++)
            nums[i + 1] = heights[i];
        int res = 0;
        stack<int> stk; // 单调栈, 记录下标

        for (int i = 0; i < n + 2; i++) {
            while (!stk.empty() && nums[i] < nums[stk.top()]) {
                int h = nums[stk.top()]; // 高一定是栈顶
                stk.pop();
                int w = i - stk.top() - 1; // 根据左右计算宽
                res = max(res, w * h);
            }
            stk.push(i); // 记录当前下标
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
// [2,1,5,6,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [2,4]\n
// @lcpr case=end

 */

