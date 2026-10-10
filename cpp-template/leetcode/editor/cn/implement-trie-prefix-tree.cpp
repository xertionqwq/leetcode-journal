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
private:
    struct TrieNode {
        bool isEnd;             // 标记位, 是否是某个单词的结尾
        vector<TrieNode *> nxt; // 26 个字符的指针
        TrieNode() : isEnd(false) {
            nxt = vector<TrieNode *>(26, nullptr);
        }
    };

    // 辅助函数: 沿路径走到底
    // 走不通返回 nullptr; 走得通返回终点节点(不保证是单词结尾, 由调用方判断 isEnd)
    TrieNode *findNode(string &s) {
        TrieNode *p = root;
        for (char c : s) {
            if (!p->nxt[c - 'a']) // 找不到当前字符
                return nullptr;
            p = p->nxt[c - 'a']; // 前往下一个字符
        }
        return p;
    }

    // 辅助函数: 后序递归释放整棵子树
    void destroy(TrieNode *p) {
        if (!p)
            return;
        for (TrieNode *child : p->nxt)
            destroy(child);
        delete p;
    }

private:
    TrieNode *root; // 根节点, 代表"空前缀"

public:
    Trie() {
        root = new TrieNode();
    }

    ~Trie() {
        destroy(root);
    }

    void insert(string word) {
        TrieNode *p = root;
        for (char c : word) {
            if (!p->nxt[c - 'a']) // 没有则新建
                p->nxt[c - 'a'] = new TrieNode();
            // 不管有无都要移动
            p = p->nxt[c - 'a'];
        }
        p->isEnd = true; // 最后标记为单词
    }

    bool search(string word) {
        TrieNode *p = findNode(word);
        return p && p->isEnd; // 路径走得通 且 是单词结尾
    }

    bool startsWith(string prefix) {
        return findNode(prefix) != nullptr; // 只要路径走得通
    }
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
