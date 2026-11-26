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
        int n = s.size();
        int i = 0, len = 0;

        auto isPal = [&](int l, int r) {
            // 从中心处往两侧扩散
            while (l >= 0 && r < n) {
                if (s[l] != s[r])
                    break;
                l--;
                r++;
            }
            // 返回 起点and长度
            return vector<int>{l + 1, r - l - 1};
        };

        for (int x = 0; x < n; x++) {
            // 分别计算奇偶部分
            auto temp1 = isPal(x, x);
            auto temp2 = isPal(x, x + 1);
            // 更新结果
            if (temp1[1] > len) {
                i = temp1[0];
                len = temp1[1];
            }
            if (temp2[1] > len) {
                i = temp2[0];
                len = temp2[1];
            }
        }

        return s.substr(i, len);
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

