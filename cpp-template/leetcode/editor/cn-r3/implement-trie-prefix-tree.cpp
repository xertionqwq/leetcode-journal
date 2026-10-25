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
    struct TrieNode {
        bool isEnd; // 是否为单词结尾
        vector<TrieNode *> next; // 26 个字符后驱
        TrieNode() {
            isEnd = false;
            next = vector<TrieNode *>(26, nullptr);
        }
    };

public:
    Trie() {
        root = new TrieNode();
    }

    ~Trie() {
        destory(root);
    }
    
    void insert(string word) {
        TrieNode *p = root;
        for (char c : word) {
            int cr = c - 'a';
            if (p->next[cr] == nullptr) // 该字符没有出现过, 则创建
                p->next[cr] = new TrieNode();
            p = p->next[cr]; // 移动
        }
        p->isEnd = true; // 标记单词结尾
    }
    
    // word 是否在树中, 检测 isEnd
    bool search(string word) {
        bool isEnd = false;
        bool isContain = find(word, isEnd);
        return isEnd && isContain;
    }
    // prefix 前缀是否在树中, 无需检查 isEnd 
    bool startsWith(string prefix) {
        bool isEnd = false;
        return find(prefix, isEnd);
    }

private:
    // 辅助函数, 查询 s 串
    bool find(string &s, bool &isEnd) {
        TrieNode *p = root;
        isEnd = false;
        for (char c : s) {
            int cr = c - 'a';
            if (p->next[cr] == nullptr) // 不存在
                return false;
            p = p->next[cr]; // 移动
        }
        isEnd = p->isEnd; // 是否为单词结尾
        return true;
    }

    // 辅助函数, 后序析构树
    void destory(TrieNode *p) {
        // base case
        if (!p)
            return;
        for (auto child: p->next)
            destory(child);
        delete p;
    }

private:
    TrieNode *root;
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

