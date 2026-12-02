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
        int n = s.size(), m = t.size();
        if (m > n) // 长度不够, 返回空串
            return "";

        unordered_map<char, int> window, need;
        for (char c : t)
            need[c]++;

        int l = 0, r = 0;
        int valid = 0; // 合法数
        int i = 0, len = 1e6; // 子串的开始和长度

        while (r < n) {
            char rc = s[r];
            r++; // 扩
            if (need.count(rc)) {
                window[rc]++;
                if (window[rc] == need[rc])
                    valid++;
            }

            while (valid == (int)need.size()) {
                // 在循环中更新
                if (r - l < len) {
                    i = l;
                    len = r - l;
                }
                char lc = s[l];
                l++; // 缩
                if (need.count(lc)) {
                    if (window[lc] == need[lc])
                        valid--;
                    window[lc]--;
                }
            }
        }

        // 依据是否找到返回子串 
        return len == 1e6 ? "" : s.substr(i, len);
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

