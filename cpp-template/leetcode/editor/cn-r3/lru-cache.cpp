/*
 * @lc app=leetcode.cn id=146 lang=cpp
 * @lcpr version=30404
 *
 * [146] LRU 缓存
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start
class LRUCache {
    struct node {
        int key;
        int val;
        node *pre;
        node *nxt;
        node(int key, int val) : key(key), val(val), pre(nullptr), nxt(nullptr) {}
    };

public:
    LRUCache(int capacity) {
        size = 0;
        cap = capacity;
        dummy = new node(-1, -1);
        dummy->nxt = dummy;
        dummy->pre = dummy;
    }
    ~LRUCache() {
        for (node *cur = dummy->nxt; cur != dummy; ) {
            node *nx = cur->nxt;
            delete cur;
            cur = nx;
        }
        delete dummy;
    }

    int get(int key) {
        if (!map.count(key))
            return -1;
        node *temp = map[key];
        // 刷热度
        remove(temp);
        addToHead(temp);
        return temp->val; // 返回结果
    }
    
    void put(int key, int value) {
        if (map.count(key)) { // 有, 则更新刷热度
            node *temp = map[key];
            temp->val = value;
            // 刷热度
            remove(temp);
            addToHead(temp);
            return;
        }
        if (size == cap) { // 逐出最久未用的
            node *rnode = dummy->pre;
            remove(rnode);
            map.erase(rnode->key);
            size--;
            delete rnode;
        }
        // 没有, 则新建
        node *temp = new node(key, value);
        addToHead(temp);
        map[key] = temp;
        size++;
    }
private:
    // 假设 rnode 已经存在
    void remove(node *rnode) {
        // 先跳过当前节点
        rnode->pre->nxt = rnode->nxt;
        rnode->nxt->pre = rnode->pre;
        // 当前节点前后置空
        rnode->pre = nullptr;
        rnode->nxt = nullptr;
    }
    // 假设 anode 尚未被添加
    void addToHead(node *anode) {
        // 先连接后面
        anode->nxt = dummy->nxt;
        dummy->nxt->pre = anode;
        // 再也虚拟节点连接
        anode->pre = dummy;
        dummy->nxt = anode;
    }

private:
    node *dummy;
    unordered_map<int, node *> map;
    int size;
    int cap;
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
// @lc code=end

// int main() {
//     Solution solution;
//     // your test code here
// }



/*
// @lcpr case=start
// ["LRUCache","put","put","get","put","get","put","get","get","get"]\n[[2],[1,1],[2,2],[1],[3,3],[2],[4,4],[1],[3],[4]]\n
// @lcpr case=end

 */

