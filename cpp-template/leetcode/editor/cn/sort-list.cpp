/*
 * @lc app=leetcode.cn id=148 lang=cpp
 * @lcpr version=30404
 *
 * [148] 排序链表
 */

#include <bits/stdc++.h>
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
    ListNode* sortList(ListNode* head) {
        if (!head || !head->next)
            return head;

        // 合并两条升序链表
        auto mergeTwoList = [](ListNode *m, ListNode *n) {
            ListNode *dummy = new ListNode(-1), *p = dummy;
            ListNode *a = m, *b = n;

            while (a && b) {
                if (a->val < b->val) {
                    p->next = a;
                    a = a->next;
                } else {
                    p->next = b;
                    b = b->next;
                }
                p = p->next;
            }

            p->next = a ? a : b;
            return dummy->next;
        };

        // 寻找链表中点, 并断开连接
        auto findMid = [](ListNode *cur) {
            if (!cur || !cur->next)
                return cur;
            ListNode *pre = cur, *slow = cur, *fast = cur;
            while (fast && fast->next) {
                pre = slow;
                slow = slow->next;
                fast = fast->next->next;
            }
            pre->next = nullptr; // 断开连接
            return slow; // 返回中点
        };

        // 并归排序函数
        function<ListNode *(ListNode *)> sortList_;
        sortList_ = [&](ListNode *cur) -> ListNode * {
            // base case
            if (!cur || !cur->next)
                return cur;

            ListNode *mid = findMid(cur);
            // 得到排序好的左右部分
            cur = sortList_(cur); // 此处重新赋值只是省内存, 无特殊含义
            mid = sortList_(mid); // 使用额外变量 left/right 也行

            return mergeTwoList(cur, mid); // 合并并返回
        };

        return sortList_(head);
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [4,2,1,3]\n
// @lcpr case=end

// @lcpr case=start
// [-1,5,3,4,0]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */

