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
        vector<int> arr(n + 2, 0); // 首尾哨兵
        for (int i = 0; i < n; i++)
            arr[i + 1] = heights[i];

        stack<int> stk; // 单调栈, 维护递增高的下标
        int res = 0;

        for (int i = 0; i < n + 2; i++) {
            // 单调栈无法维护, 开始结算
            while (!stk.empty() && arr[stk.top()] > arr[i]) {
                int h = arr[stk.top()];
                stk.pop();
                int l = i - stk.top() - 1;
                // 更新最大值
                res = max(res, l * h);
            }
            stk.push(i); // 当前高入栈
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

