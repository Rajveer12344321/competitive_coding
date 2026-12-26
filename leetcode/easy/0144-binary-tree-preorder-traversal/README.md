# Binary Tree Preorder Traversal

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the `root` of a binary tree, return *the preorder traversal of its nodes' values*.

 

 **Example 1:** 

 **Input:** root = [1,null,2,3]

 **Output:** [1,2,3]

 **Explanation:** 

 **Example 2:** 

 **Input:** root = [1,2,3,4,5,null,8,null,null,6,7,9]

 **Output:** [1,2,4,5,6,7,3,8,9]

 **Explanation:** 

 **Example 3:** 

 **Input:** root = []

 **Output:** []

 **Example 4:** 

 **Input:** root = [1]

 **Output:** [1]

 

 **Constraints:** 

- The number of nodes in the tree is in the range `[0, 100]`.
- `-100 <= Node.val <= 100`

 

 **Follow up:** Recursive solution is trivial, could you do it iteratively?

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 6.03%)  
**Memory:** 13.4 MB (beats 5.06%)  
**Submitted:** 2026-12-26T04:49:13.213Z  

```cpp
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int> ans;
    vector<int> preorderTraversal(TreeNode* root) {
        if (!root) return ans;
        ans.push_back(root->val);
        preorderTraversal(root->left);
        preorderTraversal(root->right);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/binary-tree-preorder-traversal/)