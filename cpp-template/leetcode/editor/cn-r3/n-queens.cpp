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
        vector<string> board(n, string(n, '.')); // 游戏板子
        vector<vector<string>> res; // 结果
        vector<char> usedCol(n, 0); // 仅记录列

        auto check = [&](int i, int j) -> bool {
            // 检查列
            if (usedCol[j])
                return false;
            // for (int x = i; x >= 0; x--) {
            //     if (board[x][j] == 'Q')
            //         return false;
            // }
            // 检查左上角
            for (int x = i - 1, y = j - 1; x >= 0 && y >= 0; x--, y--) {
                if (board[x][y] == 'Q')
                    return false;
            }
            // 检查右上角
            for (int x = i - 1, y = j + 1; x >= 0 && y < n; x--, y++) {
                if (board[x][y] == 'Q')
                    return false;
            }
            return true;
        };

        function<void(int)> backtrack;
        backtrack = [&](int row) {
            // base case
            if (row == n) {
                res.emplace_back(board);
                return;
            }
            for (int j = 0; j < n; j++) {
                if (check(row, j)) {
                    board[row][j] = 'Q'; // 选
                    usedCol[j] = 1;
                    backtrack(row + 1);
                    usedCol[j] = 0;
                    board[row][j] = '.'; // 撤
                }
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

