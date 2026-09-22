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
        // 记录字符最后出现的位置
        vector<int> last(256, -1);
        vector<int> res;
        for (int i = 0; i < n; i++) 
            last[s[i]] = i;

        int start = 0, end = 0; // 闭区间起始末尾
        for (int i = 0; i < n; i++) {
            end = max(end, last[s[i]]); // 更新区间的最远末尾
            if (i == end) { // 来到合并区间末尾
                res.push_back(end - start + 1);
                start = end + 1;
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

