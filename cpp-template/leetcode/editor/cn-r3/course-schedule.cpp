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
        for (auto &edge : prerequisites) {
            // from --> to
            g[edge[1]].push_back(edge[0]);
            indegree[edge[0]]++;
        }

        queue<int> q; // 入度为 0 的队列
        int cnt = 0; // 独立计数器, 记录已经修完的课程
        for (int from = 0; from < n; from++) {
            // 入度为 0 则纳入队列
            if (indegree[from] == 0) {
                q.push(from);
            }
        }

        // bfs
        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                int cur = q.front();
                q.pop();
                cnt++;
                for (int to : g[cur]) {
                    indegree[to]--; // 入度减少
                    if (indegree[to] == 0) {
                        q.push(to);
                    }
                }
            }
        }

        return cnt == n; // 所有课程是否修完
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

