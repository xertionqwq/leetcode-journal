/*
 * @lc app=leetcode.cn id=200 lang=cpp
 * @lcpr version=30404
 *
 * [200] 岛屿数量
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        vector<vector<int>> dirs{ // 四个方向
            {1, 0}, {0, 1}, {-1, 0}, {0, -1}
        };
        int m = grid.size(), n = grid[0].size();

        function<void(int, int)> flood;
        flood = [&](int i, int j) {
            // 越界 
            if (i < 0 || j < 0 || i >= m || j >= n)
                return;
            // 本身就是海水
            if (grid[i][j] == '0')
                return;
            
            // 否则淹没该岛
            grid[i][j] = '0';
            for (auto &dir : dirs) { // 扩散
                flood(i + dir[0], j + dir[1]);
            } 
        };

        int res = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '1') { // 是陆地就淹没, 结果 + 1
                    res++;
                    flood(i, j);
                }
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
// [["1","1","1","1","0"],["1","1","0","1","0"],["1","1","0","0","0"],["0","0","0","0","0"]]\n
// @lcpr case=end

// @lcpr case=start
// [["1","1","0","0","0"],["1","1","0","0","0"],["0","0","1","0","0"],["0","0","0","1","1"]]\n
// @lcpr case=end

 */

