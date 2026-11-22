/*
 * @lc app=leetcode.cn id=23 lang=cpp
 * @lcpr version=30404
 *
 * [23] 合并 K 个升序链表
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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        return merge(lists, 0, lists.size());
    }

    // 左闭右开
    ListNode *merge(vector<ListNode*> &lists, int l, int r) {
        if (l >= r)
            return nullptr;
        int cnt = r - l;
        if (cnt == 1)
            return lists[l];

        // 分治得到已经排好序的链表
        ListNode *left = merge(lists, l, l + cnt / 2);
        ListNode *right = merge(lists, l + cnt / 2, r);

        return mergeTwo(left, right); // 合并并返回
    }

    ListNode *mergeTwo(ListNode *a, ListNode *b) {
        ListNode temp(INT_MIN), *p = &temp;
        ListNode *p1 = a, *p2 = b;

        while (p1 && p2) {
            if (p1->val < p2->val) {
                p->next = p1;
                p1 = p1->next;
            } else {
                p->next = p2;
                p2 = p2->next;
            }
            p = p->next;
        }
        p->next = p1 ? p1 : p2; // 连接剩余部分

        return temp.next;
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [[1,4,5],[1,3,4],[2,6]]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

// @lcpr case=start
// [[]]\n
// @lcpr case=end

 */

