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
        ListNode *tail = head;
        for (int i = 0; i < k; i++) {
            if (!tail) // 不足 k 个
                return head;
            tail = tail->next;
        }

        // 先翻转当前 k 个, 得到新头
        ListNode *newHead = reverse(head, tail);
        ListNode *nxt = reverseKGroup(tail, k); // 翻转剩余部分
        // 由于翻转, head 变成了新尾, 直接连接
        head->next = nxt;

        return newHead;
    }
    // 采用区间写法更干净, 不用断开原连接
    ListNode *reverse(ListNode *start, ListNode *last) {
        ListNode *pre = nullptr, *cur = start;
        while (cur != last) {
            ListNode *next = cur->next;
            // 翻转
            cur->next = pre;
            // 移动指针
            pre = cur;
            cur = next;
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

