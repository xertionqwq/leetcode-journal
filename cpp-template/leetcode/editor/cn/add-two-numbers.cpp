/*
 * @lc app=leetcode.cn id=2 lang=cpp
 * @lcpr version=30404
 *
 * [2] 两数相加
 */

#include <iostream>
#include <vector>
#include <string>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if (!l1)
            return l2;
        if (!l2)
            return l1;

        ListNode *dummy = new ListNode(0), *newp = dummy;
        ListNode *p1 = l1, *p2 = l2;
        int carry = 0; // 进位

        while (p1 || p2) {
            int val1 = p1 ? p1->val : 0;
            int val2 = p2 ? p2->val : 0;
            int sum = val1 + val2 + carry; // 计算和
            carry = sum / 10; // 计算进位
            newp->next = new ListNode(sum % 10); // 计算当前位并连接

            newp = newp->next; // 移动
            p1 = p1 ? p1->next : nullptr;
            p2 = p2 ? p2->next : nullptr;
        }

        // 处理最后的进位
        if (carry)
            newp->next = new ListNode(1);

        return dummy->next; // 结果
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [2,4,3]\n[5,6,4]\n
// @lcpr case=end

// @lcpr case=start
// [0]\n[0]\n
// @lcpr case=end

// @lcpr case=start
// [9,9,9,9,9,9,9]\n[9,9,9,9]\n
// @lcpr case=end

 */

