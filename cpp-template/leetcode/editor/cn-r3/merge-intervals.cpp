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
        auto arr = intervals;
        // 按开头升序排序
        sort(arr.begin(), arr.end(), [](vector<int> &a, vector<int> &b) { return a[0] < b[0]; });

        int n = arr.size();
        vector<vector<int>> res;
        res.emplace_back(arr[0]);

        for (int i = 1; i < n; i++) {
            if (res.back()[1] >= arr[i][0]) { // 可以合并
                // 更新最远区间
                res.back()[1] = max(res.back()[1], arr[i][1]);
            } else { // 无法合并
                res.emplace_back(arr[i]);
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

