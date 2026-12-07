/*
 * @lc app=leetcode.cn id=394 lang=cpp
 * @lcpr version=30404
 *
 * [394] 字符串解码
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    string decodeString(string s) {
        string res = ""; // 当前层的串
        int cnt = 0; // 需要重复的次数
        stack<int> num; // 维护数字栈
        stack<string> stk; // 维护子串栈

        for (char c : s) {
            if (c >= '0' && c <= '9') { // 数字
                cnt = cnt * 10 + c - '0';
            } else if (c >= 'a' && c <= 'z') { // 字母
                res += c;
            } else if (c == '[') {
                // 分别入栈并清零
                num.push(cnt);
                cnt = 0;
                stk.push(res);
                res.clear();
            } else { // ]
                string base = res;
                res = stk.top();
                stk.pop();
                int k = num.top(); // 重复次数
                num.pop();
                for (int i = 0; i < k; i++)
                    res += base;
            }
        }

        return res; // 最后即为结果
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// "3[a]2[bc]"\n
// @lcpr case=end

// @lcpr case=start
// "3[a2[c]]"\n
// @lcpr case=end

// @lcpr case=start
// "2[abc]3[cd]ef"\n
// @lcpr case=end

 */

