/*
 * @lc app=leetcode.cn id=56 lang=cpp
 * @lcpr version=30404
 *
 * [56] 合并区间
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        // 拷贝一份再排序, 不修改调用方传入的 intervals
        vector<vector<int>> sorted = intervals;

        // 按左端点排序
        sort(sorted.begin(), sorted.end(), 
        [](vector<int> &a, vector<int> &b)
             { return a[0] != b[0] ? a[0] < b[0] : a[1] < b[1]; });

        vector<vector<int>> res;
        for (auto &p : sorted) {
            if (!res.empty() && res.back()[1] >= p[0]) {
                // 待合并区间的右端点位于新区间之间, 可以合并
                // 更新右端点, 不知道谁更远, 取最大的即可
                res.back()[1] = max(res.back()[1], p[1]);
            } else {
                // 无法合并, 纳入新区间变为待合并区间
                res.emplace_back(p);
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
// [[1,3],[2,6],[8,10],[15,18]]\n
// @lcpr case=end

// @lcpr case=start
// [[1,4],[4,5]]\n
// @lcpr case=end

// @lcpr case=start
// [[4,7],[1,4]]\n
// @lcpr case=end

 */

