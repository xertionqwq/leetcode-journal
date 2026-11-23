/*
 * @lc app=leetcode.cn id=994 lang=cpp
 * @lcpr version=30404
 *
 * [994] 腐烂的橘子
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        using pr = pair<int, int>;

        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dirs { // 四个方向
            {1, 0}, {0, 1}, {-1, 0}, {0, -1}
        };
        queue<pr> q; // 腐烂的橘子
        int fresh = 0; // 新鲜的橘子

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) // 新鲜
                    fresh++;
                else if (grid[i][j] == 2) // 腐烂
                    q.push({i, j});
            }
        }

        if (fresh == 0)
            return 0;

        int res = 0; // 腐烂所有橘子需要的时间
        while (!q.empty() && fresh) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                auto cur = q.front();
                q.pop();
                for (auto &dir : dirs) {
                    int nx = cur.first + dir[0], ny = cur.second + dir[1];
                    if (nx < 0 || ny < 0 || nx >= m || ny >= n
                    || grid[nx][ny] != 1)
                        continue;
                    // 腐烂并加入扩散队列
                    grid[nx][ny] = 2;
                    fresh--;
                    q.push({nx, ny});
                }
            }
            res++; // 一轮扩散结束, 时间增加
        }

        return fresh == 0 ? res : -1;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [[2,1,1],[1,1,0],[0,1,1]]\n
// @lcpr case=end

// @lcpr case=start
// [[2,1,1],[0,1,1],[1,0,1]]\n
// @lcpr case=end

// @lcpr case=start
// [[0,2]]\n
// @lcpr case=end

 */

