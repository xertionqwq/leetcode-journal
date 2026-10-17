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
        int num = 0;
        string subStr; // 每层子串
        stack<int> nums; // 数字栈
        stack<string> preStr; // 子串栈

        for (char c : s) {
            if (isdigit(c)) { // 是数字, 累加求和
                num = num * 10 + c - '0';
            } else if (isalpha(c)) { // 是字符, 纳入子串
                subStr += c;
            } else if (c == '[') {
                // 记录当前子串和数字
                preStr.push(subStr);
                nums.push(num);
                // 置空
                subStr.clear();
                num = 0;
            } else { // 出栈计算
                string base = subStr;
                int cnt = nums.top();
                nums.pop();
                subStr = preStr.top(); // 拿到前缀串
                preStr.pop();

                for (int i = 0; i < cnt; i++) // 重复子串
                    subStr += base;
            }
        }

        return subStr; // 子串即为最后的结果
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

