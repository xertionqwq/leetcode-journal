/*
 * @lc app=leetcode.cn id=22 lang=cpp
 * @lcpr version=30404
 *
 * [22] 括号生成
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res; // 结果
        string track; // 路径

        function<void(int left, int right)> backtrack;
        backtrack = [&](int left, int right) {
            // 非法
            if (left > n || right > left)
                return;
            // base case
            if (left == right && left == n) {
                res.emplace_back(track);
                return;
            }
            // 括号添加, 先左后右
            track += '(';
            backtrack(left + 1, right);
            track.pop_back();

            track += ')';
            backtrack(left, right + 1);
            track.pop_back();
        };

        backtrack(0, 0);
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
// 3\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */

