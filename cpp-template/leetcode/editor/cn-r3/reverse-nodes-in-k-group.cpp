/*
 * @lc app=leetcode.cn id=25 lang=cpp
 * @lcpr version=30404
 *
 * [25] K 个一组翻转链表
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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode *nxt = head;
        for (int i = 0; i < k; i++) {
            if (!nxt)
                return head; // 不足 k 个, 直接返回头
            nxt = nxt->next;
        }
        // 翻转当前区间
        ListNode *newHead = reverse(head, nxt);
        nxt = reverseKGroup(nxt, k); // 递归翻转后续区间
        head->next = nxt; // 当前区间的头变成尾, 正好用来连接
        // 返回翻转好的新头
        return newHead;
    }
    // 采用区间写法更干净, 不用断开原连接
    ListNode *reverse(ListNode *start, ListNode *last) {
        ListNode *pre = nullptr, *cur = start;
        while (cur != last) {
            ListNode *nxt = cur->next;
            cur->next = pre; // 翻转
            // 移动
            pre = cur;
            cur = nxt;
        }
        return pre; // 返回新头
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [1,2,3,4,5]\n2\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,4,5]\n3\n
// @lcpr case=end

 */

