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
        auto merge = [&](ListNode *a, ListNode *b) -> ListNode * {
            // 边界
            if (!a || !b)
                return a ? a : b;
            ListNode *dummy = new ListNode(INT_MAX), *p = dummy;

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
            p->next = a ? a : b; // 连接剩余部分

            return dummy->next; // 返回头节点
        };

        function<ListNode *(int, int)> mergeK;
        // 左闭右开
        mergeK = [&](int l, int r) -> ListNode * {
            int cnt = r - l; // 计算个数
            if (cnt == 0)
                return nullptr;
            if (cnt == 1)
                return lists[l];
            // 得已合并的左右区间
            ListNode *left = mergeK(l, l + cnt / 2);
            ListNode *right = mergeK(l + cnt / 2, r);

            return merge(left, right); // 合并左右并返回
        };

        return mergeK(0, (int)lists.size());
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

