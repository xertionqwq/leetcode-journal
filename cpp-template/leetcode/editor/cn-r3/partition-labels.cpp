/*
 * @lc app=leetcode.cn id=763 lang=cpp
 * @lcpr version=30404
 *
 * [763] 划分字母区间
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    vector<int> partitionLabels(string s) {
        int n = s.size();
        unordered_map<char, int> idx; // 该字符最后出现的位置
        for (int i = 0; i < n; i++)
            idx[s[i]] = i;

        vector<int> res;
        int end = 0; // 区间能到达的结尾
        int cnt = 0; // 区间的长度

        for (int i = 0; i < n; i++) {
            end = max(end, idx[s[i]]); // 更新结尾
            cnt++;
            if (end == i) { // 到达区间末尾
                res.push_back(cnt);
                cnt = 0;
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
// "ababcbacadefegdehijhklij"\n
// @lcpr case=end

// @lcpr case=start
// "eccbbbbdec"\n
// @lcpr case=end

 */

