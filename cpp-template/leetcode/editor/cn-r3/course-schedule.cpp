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
        vector<vector<int>> g(n); // 图
        vector<int> indegree(n, 0); // 入度表

        for (auto &e : prerequisites) {
            g[e[1]].push_back(e[0]);
            indegree[e[0]]++;
        }

        int cnt = 0; // 修完的课程数
        queue<int> q; // 入度为 0 的课程
        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                int cur = q.front();
                q.pop();
                cnt++; // 计数，该课程已修完
                for (int nxt : g[cur]) {
                    if (--indegree[nxt] == 0)
                        q.push(nxt); // 新入度为 0 的课程入队列
                }
            }
        }

        return cnt == n; // 所有课程能否修完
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

