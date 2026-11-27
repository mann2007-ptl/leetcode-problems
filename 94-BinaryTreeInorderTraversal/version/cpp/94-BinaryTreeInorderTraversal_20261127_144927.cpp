// Last updated: 11/27/2026, 2:49:27 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14
15     void inOrder(TreeNode* Node , vector<int>& arr) {
16        if (Node == nullptr) {
17            return;
18        }
19
20        inOrder(Node->left , arr);
21        arr.push_back(Node->val);
22        inOrder(Node->right , arr);
23    }
24
25    vector<int> inorderTraversal(TreeNode* root) {
26          vector<int> arr;
27        inOrder(root , arr);
28
29        return arr;
30    }
31};