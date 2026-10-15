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
        vector<vector<int>> dirs{ // 四个方向
            {1, 0}, {0, 1}, {-1, 0}, {0, -1}
        };

        int m = grid.size(), n = grid[0].size();
        queue<pr> q; // 记录腐烂橘子坐标, 为多源 bfs 开头
        int fresh = 0; // 新鲜橘子个数

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) // 新鲜橘子
                    fresh++;
                else if (grid[i][j] == 2) // 腐烂橘子
                    q.push({i, j});
            }
        }

        if (fresh == 0) // 没有新鲜橘子, 直接返回
            return 0;

        int res = 0; // 腐烂需要的时间
        while (!q.empty() && fresh) {
            int sz = q.size(); // 层队列
            for (int i = 0; i < sz; i++) {
                auto cur = q.front();
                q.pop();

                // 向四周扩散
                for (auto &dir : dirs) {
                    int nx = cur.first + dir[0], ny = cur.second + dir[1];
                    // 边界检测, 剔除空单元和腐烂橘子
                    if (nx < 0 || ny < 0 || nx >= m || ny >= n)
                        continue;
                    if (grid[nx][ny] != 1)
                        continue;
                    grid[nx][ny] = 2; // 新鲜橘子腐烂
                    fresh--;          // 计数减少
                    q.push({nx, ny}); // 记录新起点
                }
            }
            res++; // 时间增加
        }

        // 根据是否还有新鲜橘子返回结果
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

