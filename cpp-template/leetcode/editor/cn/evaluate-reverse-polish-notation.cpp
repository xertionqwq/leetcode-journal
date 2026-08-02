/*
 * @lc app=leetcode.cn id=150 lang=cpp
 * @lcpr version=30400
 *
 * [150] 逆波兰表达式求值
 */

#include <iostream>
#include <vector>
#include <string>
#include <stack>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;
        
        for (const string &s : tokens) {
        	if (s == "+" || s == "-" || s == "*" || s == "/") {
        		int a = stk.top(); stk.pop();
        		int b = stk.top(); stk.pop();// 操作数出栈 
        		int res = 1;// 计算结果 
        		if (s == "+") {
        			res = b + a;
				} else if (s == "-") {
					res = b - a;
				} else if (s == "*") {
					res = b * a; 
				} else {
					res = b / a;
				}
        		stk.push(res);// 结果重新入栈 
			} else {// 是数字, 直接入栈 
				stk.push(stoi(s));
			}
		}
		
		return stk.top();// 只剩一个数, 即是结果 
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// ["2","1","+","3","*"]\n
// @lcpr case=end

// @lcpr case=start
// ["4","13","5","/","+"]\n
// @lcpr case=end

// @lcpr case=start
// ["10","6","9","3","+","-11","*","/","*","17","+","5","+"]\n
// @lcpr case=end

 */

