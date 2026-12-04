/*
 * @lc app=leetcode.cn id=208 lang=cpp
 * @lcpr version=30404
 *
 * [208] 实现 Trie (前缀树)
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class Trie {
    struct Node { // 前缀树节点
        bool isEnd; // 该节点是否是单词结尾
        vector<Node *> nxt; // 26 个后驱单词
        Node(bool end = false) : isEnd(end) {
            nxt.resize(26, nullptr);
        }
    };

public:
    Trie() {
        dummy = new Node();
    }
    ~Trie() {
        destroy(dummy);
    }
    void destroy(Node *cur) {
        // base case
        if (!cur)
            return;
        for (Node *n : cur->nxt)
            destroy(n);
        // 后序位置删除节点
        delete cur;
    }

    void insert(string word) {
        Node *p = dummy;
        for (char c : word) {
            if (!p->nxt[c - 'a']) {
                // 没有, 就新建后继
                p->nxt[c - 'a'] = new Node();
            }
            // 无论后继是否存在, 指针都需要移动
            p = p->nxt[c - 'a'];
        }
        p->isEnd = true; // 到单词结尾了, 至为 true
    }

    // 搜索 word 单词是否存在
    bool search(string word) {
        Node *end = find(word);
        return end == nullptr ? false : end->isEnd;
    }

    // 搜索 prefix 是否是某个单词的前缀
    bool startsWith(string prefix) {
        Node *end = find(prefix);
        return end == nullptr ? false : true;
    }

private:
    // 通用查找函数, 找到是返回节点指针
    Node *find(string &s) {
        bool f = true;
        Node *p = dummy;
        for (char c : s) {
            if (!p->nxt[c - 'a']) {
                // 没有后继, 说明不存在该单词
                f = false;
                break;
            }
            p = p->nxt[c - 'a']; // 否则指针移动
        }
        return f ? p : nullptr;
    }

    Node *dummy; // 虚拟头节点
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
// @lc code=end

// int main() {
//     Solution solution;
//     // your test code here
// }



/*
// @lcpr case=start
// ["Trie","insert","search","search","startsWith","insert","search"]\n[[],["apple"],["apple"],["app"],["app"],["app"],["app"]]\n
// @lcpr case=end

 */

