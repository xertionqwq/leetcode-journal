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
        int n = s.length();
        vector<int> lastIdx(256, 0); // 记录字符最后出现的位置
        for (int i = 0; i < n; i++)
            lastIdx[s[i]] = i;

        vector<int> res; // 记录区间长度
        int end = 0; // 记录当前区间最远距离
        int len = 0; // 区间累计的长度

        for (int i = 0; i < n; i++) {
            // 更新最远区间
            end = max(end, lastIdx[s[i]]);
            len++;
            if (end == i) { // 到达区间末端
                res.push_back(len); // 记录结果
                len = 0;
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

