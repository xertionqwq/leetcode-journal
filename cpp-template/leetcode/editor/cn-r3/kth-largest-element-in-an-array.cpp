/*
 * @lc app=leetcode.cn id=215 lang=cpp
 * @lcpr version=30404
 *
 * [215] 数组中的第K个最大元素
 */

#include <bits/stdc++.h>
#include "../common/ListNode.cpp"
#include "../common/TreeNode.cpp"

using namespace std;

// @lc code=start

// 最大堆
class heap {
public:
    heap(int cap) : size(0), cap(cap) {
        arr.resize(cap);
    }

    // 堆顶最大值
    int top() {
        return arr[0];
    }
    // 返回堆顶最大值并且出堆
    int pop() {
        int res = arr[0];
        arr[0] = arr[size - 1]; // 将最后元素放在栈顶
        sink(0); // 下沉
        size--;
        return res; // 返回堆顶
    }
    // 纳入堆中
    void push(int val) {
        arr[size] = val;
        swin(size); // 上浮
        size++; // 调整水位
    }

private:
    // 节点索引函数
    int left(int node) {
        return node * 2 + 1;
    }
    int right(int node) {
        return node * 2 + 2;
    }
    int root(int node) {
        return (node - 1) / 2;
    }

    // 节点上浮函数
    void swin(int node) {
        while (node > 0 && arr[node] > arr[root(node)]) {
            swap(arr[node], arr[root(node)]); // 交换, 上浮
            node = root(node); // 下标指针移动
        }
    }
    // 节点下沉函数
    void sink(int node) {
        while (node < size) {
            int maxNode = node; // 需要交换的节点
            if (left(node) < size && arr[left(node)] > arr[maxNode])
                maxNode = left(node);
            if (right(node) < size && arr[right(node)] > arr[maxNode])
                maxNode = right(node);
            if (maxNode == node)
                return;
            swap(arr[node], arr[maxNode]); // 交换, 下沉
            node = maxNode; // 指针移动
        }
    }

private:
    vector<int> arr; // 堆底层数组
    int size;
    int cap;
};

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        heap heap(n); // 最大堆
        for (int val : nums)
            heap.push(val);
        for (int i = 0; i < k - 1; i++) // 前 k - 1 个出堆
            heap.pop();
        return heap.top(); // 此时堆顶就是第 k 大
    }
};
// @lc code=end

int main() {
    Solution solution;
    // your test code here
}



/*
// @lcpr case=start
// [3,2,1,5,6,4]\n2\n
// @lcpr case=end

// @lcpr case=start
// [3,2,3,1,2,4,5,5,6]\n4\n
// @lcpr case=end

 */

