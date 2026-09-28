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

        vector<int> nums(n + 2, 0); // 新增首尾的哨兵节点
        for (int i = 0; i < n; i++)
            nums[i + 1] = heights[i];

        int res = 0;
        stack<int> stk; // 单调栈记录下标

        for (int i = 0; i < n + 2; i++) {
            while (!stk.empty() && nums[i] < nums[stk.top()]) {
                int h = nums[stk.top()]; // 高一定是当前栈顶
                stk.pop();
                // 宽计算涉及高左侧和高右侧
                // i 就是高右侧第一矮, stk.top 由于出栈就是高左侧第一矮
                int w = i - stk.top() - 1;
                res = max(res, h * w); // 取全局最大值
            }
            // 每个高都计算了一边, 不会漏
            stk.push(i); // 当前高下标入栈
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

