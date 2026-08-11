/*
 * @lc app=leetcode.cn id=76 lang=cpp
 * @lcpr version=30404
 *
 * [76] 最小覆盖子串
 */

#include <bits/stdc++.h>

#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.size(), n = t.size();
        if (m < n)
            return "";

        unordered_map<char, int> window, need;
        for (char c : t)
            need[c]++;

        int l = 0, r = 0;
        int start = 0, len = INT_MAX; // 记录起始位置和长度
        int cnt = 0; // 匹配字符的个数

        while (r < m) {
            char rc = s[r];
            r++; // 扩
            if (need.count(rc)) {
                window[rc]++;
                if (window[rc] == need[rc])
                    cnt++;
            } 

            while (cnt == (int)need.size()) {
                // 根据长度更新结果
                if (r - l < len) {
                    start = l;
                    len = r - l;
                }

                char lc = s[l];
                l++; // 缩
                if (need.count(lc)) {
                    if (window[lc] == need[lc])
                        cnt--;
                    window[lc]--;
                }
            }
        }

        return len == INT_MAX ? "" : s.substr(start, len);
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// "ADOBECODEBANC"\n"ABC"\n
// @lcpr case=end

// @lcpr case=start
// "a"\n"a"\n
// @lcpr case=end

// @lcpr case=start
// "a"\n"aa"\n
// @lcpr case=end

 */

