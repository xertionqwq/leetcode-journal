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
        vector<string> tracked(m, string(n, 0)); // 使用路径
        vector<vector<int>> dirs{
            {1, 0}, {0, 1}, {-1, 0}, {0, -1}
        };
        bool find = false; // 答案

        function<void(int, int, int)> backtrack; // 回溯
        backtrack = [&](int i, int j, int sz) {
            if (find) // 剪枝
                return;
            // 不匹配
            if (board[i][j] != word[sz])
                return;
            // word 找到了
            if (sz == (int)word.size() - 1) {
                find = true;
                return;
            }
            // 标记当前格子
            tracked[i][j] = 1;
            // 向四个方向扩散
            for (auto &dir : dirs) {
                int nx = i + dir[0], ny = j + dir[1];
                // 边界检查且不走回头路
                if (nx < 0 || ny < 0 || nx >= m || ny >= n
                    || tracked[nx][ny])
                    continue;
                backtrack(nx, ny, sz + 1);
            }
            tracked[i][j] = 0;
        };
        // 以每个格子为起点
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                backtrack(i, j, 0);
            }
        }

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

