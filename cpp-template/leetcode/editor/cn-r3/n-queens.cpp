/*
 * @lc app=leetcode.cn id=51 lang=cpp
 * @lcpr version=30404
 *
 * [51] N 皇后
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.')); // 象棋板子
        vector<vector<string>> res; // 结果记录
        vector<char> usedi(n, 0); // 已使用的列

        auto check = [&](int i, int j) -> bool {
            // 检查列
            if (usedi[j])
                return false;
            // 检查左上角
            for (int x = i - 1, y = j - 1; x >= 0 && y >= 0; x--, y--)
                if (board[x][y] == 'Q')
                    return false;
            // 检查右上角
            for (int x = i - 1, y = j + 1; x >= 0 && y < n; x--, y++)
                if (board[x][y] == 'Q')
                    return false;
            return true; // 全部检查完毕, 该位置合法
        };

        function<void(int)> backtrack;
        // 以行为标准
        backtrack = [&](int row) {
            // base case
            if (row == n) {
                res.emplace_back(board);
                return;
            }
            for (int col = 0; col < n; col++) {
                if (!check(row, col)) continue;
                board[row][col] = 'Q'; // 选
                usedi[col] = 1;
                backtrack(row + 1);
                board[row][col] = '.'; // 撤
                usedi[col] = 0;
            }
        };

        backtrack(0);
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
// 4\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */

