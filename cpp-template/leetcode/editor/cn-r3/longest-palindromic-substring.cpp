/*
 * @lc app=leetcode.cn id=5 lang=cpp
 * @lcpr version=30404
 *
 * [5] 最长回文子串
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();

        // 从中心扩散验证回文串, 返回最长回文子串的起始和长度
        auto isPal = [&](int i, int j, int &start, int &len) -> void {
            while (i >= 0 && j < n && s[i] == s[j]) {
                i--, j++;
            }
            start = i + 1;
            len = j - i + 1 - 2; // 注意 i/j 是非法两端, 需要多减 2
        };

        string res = "";
        for (int i = 0; i < n; i++) {
            int start = i, len = 0;
            isPal(i, i, start, len);
            // 更新最长回文子串
            if ((int)res.length() < len)
                res = s.substr(start, len);
            
            start = i, len = 0;
            isPal(i, i + 1, start, len);
            if ((int)res.length() < len)
                res = s.substr(start, len);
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
// "babad"\n
// @lcpr case=end

// @lcpr case=start
// "cbbd"\n
// @lcpr case=end

 */

