// Last updated: 11/27/2026, 2:04:40 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
10 * right(right) {}
11 * };
12 */
13class Solution {
14public:
15    void preOrder(TreeNode* Node , vector<int>& arr) {
16        if (Node == nullptr) {
17            return;
18        }
19
20        arr.push_back(Node->val);
21        preOrder(Node->left , arr);
22        preOrder(Node->right , arr);
23    }
24
25    vector<int> preorderTraversal(TreeNode* root) {
26
27        vector<int> arr;
28        preOrder(root , arr);
29
30        return arr;
31    }
32};