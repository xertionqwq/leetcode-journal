/*
 * @lc app=leetcode.cn id=155 lang=cpp
 * @lcpr version=30404
 *
 * [155] 最小栈
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
// class MinStack {
// public:
//     MinStack() {

//     }
    
//     void push(int value) {
//         stk.push(value);
//         // 小栈为空或当前数更小
//         if (minstk.empty() || minstk.top() > value) {
//             minstk.push(value);
//         } else {
//             minstk.push(minstk.top()); // 前一个小值再次入栈
//         }
//     }
    
//     void pop() {
//         // 同步出栈
//         stk.pop();
//         minstk.pop();
//     }
    
//     int top() {
//         return stk.top();
//     }
    
//     int getMin() {
//         // if (!minstk.empty())
//         return minstk.top();
//     }
// private:
//     stack<int> stk; // 常规栈
//     stack<int> minstk; // 只记录最小值栈
// };

// 非同步栈
class MinStack {
public:
    MinStack() {

    }
    
    void push(int value) {
        stk.push(value);
        // 小栈为空或当前数更小/并列
        if (minstk.empty() || value <= minstk.top()) {
            minstk.push(value);
        }
    }
    
    void pop() {
        // 非同步出栈
        if (stk.top() == minstk.top())
            minstk.pop();
        stk.pop();
    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        // if (!minstk.empty())
        return minstk.top();
    }
private:
    stack<int> stk; // 常规栈
    stack<int> minstk; // 只记录最小值栈
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
// @lc code=end

int main() {
    // Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// ["MinStack","push","push","push","getMin","pop","top","getMin"]\n[[],[-2],[0],[-3],[],[],[],[]]\n
// @lcpr case=end

 */

