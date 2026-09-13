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
        if (lists.empty())
            return nullptr;

        // 合并两条升序链表
        auto mergeTwoLists = [](ListNode *l1, ListNode *l2) {
            ListNode *dummy = new ListNode(INT_MAX), *p = dummy;
            ListNode *m = l1, *n = l2;

            while (m && n) {
                if (m->val < n->val) {
                    p->next = m;
                    m = m->next;
                } else {
                    p->next = n;
                    n = n->next;
                }
                p = p->next;
            }

            p->next = m ? m : n;
            return dummy->next;
        };

        // 分治递归合并, 左闭右开
        function<ListNode *(int, int)> mergeKLists_;
        mergeKLists_ = [&](int l, int r) -> ListNode * {
            int m = r - l; // 计算区间个数

            // base case
            if (m == 0)
                return nullptr;
            if (m == 1)
                return lists[l];

            // 分治得合并好的左右部分
            ListNode *left = mergeKLists_(l, l + m / 2);
            ListNode *right = mergeKLists_(l + m / 2, r);

            return mergeTwoLists(left, right);
        };

        return mergeKLists_(0, lists.size());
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

