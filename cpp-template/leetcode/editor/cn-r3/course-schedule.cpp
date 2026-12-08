/*
 * @lc app=leetcode.cn id=207 lang=cpp
 * @lcpr version=30404
 *
 * [207] 课程表
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<int> indegree(n, 0); // 入度表
        vector<vector<int>> g(n); // 图
        for (auto &e : prerequisites) {
            g[e[1]].push_back(e[0]); // 建图
            indegree[e[0]]++; // 建表
        }

        queue<int> q; // 可完成且待完成队列
        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        int cnt = 0; // 已完成的课程数
        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                int from = q.front();
                q.pop();
                cnt++; // 完成该课程
                for (int to : g[from]) {
                    if (--indegree[to] == 0)
                        q.push(to);
                }
            }
        }

        return cnt == n; // 能否全部完成
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// 2\n[[1,0]]\n
// @lcpr case=end

// @lcpr case=start
// 2\n[[1,0],[0,1]]\n
// @lcpr case=end

 */

