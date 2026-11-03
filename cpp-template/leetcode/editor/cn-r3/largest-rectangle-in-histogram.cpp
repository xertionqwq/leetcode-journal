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

        vector<int> arr(n + 2, 0); // 首尾 0 哨兵
        for (int i = 0; i < n; i++)
            arr[i + 1] = heights[i];

        stack<int> stk; // 单调栈
        int res = 0;

        for (int i = 0; i < n + 2; i++) {
            // 相同元素不出栈, 否则提前弹出, 宽度算小
            while (!stk.empty() && arr[i] < arr[stk.top()]) {
                int h = arr[stk.top()]; // 栈顶为当前高
                stk.pop();
                // 首哨兵可以保证单调栈不为空, 从而使 w 计算边界合法
                int w = i - stk.top() - 1; // 依据两个开区间计算宽
                res = max(res, h * w);
            } // 尾哨兵可以保证单调栈中非 0 高度被清空, 每个高度都会被计算一次
            stk.push(i); // 当前下标入栈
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

