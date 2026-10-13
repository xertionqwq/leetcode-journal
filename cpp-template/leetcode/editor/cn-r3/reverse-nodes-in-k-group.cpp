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
// class Solution {
// public:
//     ListNode* reverseKGroup(ListNode* head, int k) {
//         // 首先移动 k 次找新头节点
//         ListNode *nxt = head, *pre = nullptr;
//         int cnt = 0;
//         while (cnt < k && nxt) {
//             pre = nxt;
//             nxt = nxt->next;
//             cnt++;
//         }
//         if (cnt < k)
//             return head; // 不足 k 个

//         pre->next = nullptr; // 断开连接做到翻转 k 个
//         ListNode *newHead = reverseList(head); // 翻转自身
//         ListNode *newNxt = reverseKGroup(nxt, k); // 得后面反转好的节点
//         // 原来的头变成尾
//         head->next = newNxt;

//         return newHead;
//     }

//     // 反转单链表
//     ListNode *reverseList(ListNode *head) {
//         if (!head)
//             return nullptr;
//         ListNode *pre = nullptr, *cur = head;
//         while (cur) {
//             ListNode *nxt = cur->next;
//             cur->next = pre; // 反转
//             // 指针移动
//             pre = cur;
//             cur = nxt;
//         }
//         return pre;
//     }
// };
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode *tail = head;
        for (int i = 0; i < k; i++) {
            if (!tail)
                return head; // 不足 k 个, 直接返回
            tail = tail->next;
        }

        ListNode *newHead = reverse(head, tail); // 当前一组翻转
        head->next = reverseKGroup(tail, k); // head 变为尾, 接下一组

        return newHead; // 返回新头节点
    }
    // 采用区间写法更干净, 不用断开原连接
    ListNode *reverse(ListNode *start, ListNode *last) {
        // 翻转 [start, last)
        ListNode *pre = nullptr, *cur = start;
        while (cur != last) {
            ListNode *nxt = cur->next;
            cur->next = pre; // 翻转
            // 移动指针
            pre = cur;
            cur = nxt;
        }

        return pre;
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

