/*
 * @lc app=leetcode.cn id=79 lang=cpp
 * @lcpr version=30404
 *
 * [79] 单词搜索
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board[0].size();
        bool find = false;
        vector<vector<int>> dirs{
            {0, 1}, {1, 0}, {0, -1}, {-1, 0}
        };

        function<void(int, int, int)> traverse;
        traverse = [&](int i, int j, int idx) {
            // base case
            if (idx == (int)word.size() - 1 && board[i][j] == word[idx]) {
                find = true;
                return;
            }
            // 已找到或字母不匹配
            if (find || board[i][j] != word[idx])
                return;

            char c = board[i][j];
            board[i][j] = '.'; // 修改, 防止走回头路
            for (auto &dir : dirs) {
                int nx = i + dir[0], ny = j + dir[1];
                // 边界检查
                if (nx < 0 || ny < 0 || nx >= m || ny >= n)
                    continue;
                traverse(nx, ny, idx + 1);
            }
            board[i][j] = c; // 回溯
        };

        // 以每个单元格作为起点
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                traverse(i, j, 0);

        return find;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]]\n"ABCCED"\n
// @lcpr case=end

// @lcpr case=start
// [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]]\n"SEE"\n
// @lcpr case=end

// @lcpr case=start
// [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]]\n"ABCB"\n
// @lcpr case=end

 */

